#!/usr/bin/env bash
# Usage: ./test_push_swap.sh [path/to/push_swap]
# Options (env): RUNS=100 (random tests per size), VALGRIND=1 (leak check)

PS="${1:-./push_swap}"
case "$PS" in */*) ;; *) PS="./$PS" ;; esac
RUNS="${RUNS:-100}"

G=$'\033[32m'; R=$'\033[31m'; Y=$'\033[33m'; B=$'\033[1m'; N=$'\033[0m'
PASS=0; FAIL=0

[ -x "$PS" ] || { echo "${R}$PS not found or not executable (run make)${N}"; exit 1; }
TMP=$(mktemp -d) || exit 1
trap 'rm -rf "$TMP"' EXIT
trap 'exit 130' INT
TO=""
command -v timeout >/dev/null 2>&1 && TO="timeout 10"

ok() { PASS=$((PASS + 1)); }
ko() { FAIL=$((FAIL + 1)); echo "  ${R}KO${N} $1"; }

run() { $TO "$PS" "$@" >"$TMP/out" 2>"$TMP/err"; STATUS=$?; }

# Built-in checker: applies the moves in $TMP/out to the numbers in $1
check() {
    awk -v nums="$1" '
    BEGIN { n = split(nums, t, " "); for (i = 1; i <= n; i++) a[i-1] = t[i]
            at = 0; ab = n; bt = 0; bb = 0 }
    function swap(s, top, end,   x) {
        if (end - top > 1) { x = s[top]; s[top] = s[top+1]; s[top+1] = x } }
    function pa() { if (bb > bt) { a[--at] = b[bt]; delete b[bt++] } }
    function pb() { if (ab > at) { b[--bt] = a[at]; delete a[at++] } }
    function ra() { if (ab - at > 1) { a[ab++] = a[at]; delete a[at++] } }
    function rb() { if (bb - bt > 1) { b[bb++] = b[bt]; delete b[bt++] } }
    function rra() { if (ab - at > 1) { a[--at] = a[--ab]; delete a[ab] } }
    function rrb() { if (bb - bt > 1) { b[--bt] = b[--bb]; delete b[bb] } }
    $0 == "sa" { swap(a, at, ab); next }
    $0 == "sb" { swap(b, bt, bb); next }
    $0 == "ss" { swap(a, at, ab); swap(b, bt, bb); next }
    $0 == "pa" { pa(); next }
    $0 == "pb" { pb(); next }
    $0 == "ra" { ra(); next }
    $0 == "rb" { rb(); next }
    $0 == "rr" { ra(); rb(); next }
    $0 == "rra" { rra(); next }
    $0 == "rrb" { rrb(); next }
    $0 == "rrr" { rra(); rrb(); next }
    { bad = 1; exit }
    END { if (bad || bb > bt || ab - at != n) { print "KO"; exit }
          for (i = at; i < ab - 1; i++)
              if (a[i] + 0 > a[i+1] + 0) { print "KO"; exit }
          print "OK" }' "$TMP/out"
}

moves() { wc -l < "$TMP/out" | tr -d ' '; }

# N unique random integers, positive and negative
gen() {
    awk -v n="$1" -v seed="$2" 'BEGIN { srand(seed)
        while (c < n) { x = int(rand() * 2000001) - 1000000
            if (!(x in seen)) { seen[x] = 1; printf "%s%d", (c++ ? " " : ""), x } } }'
}

expect_error() {
    run "$@"
    if [ "$STATUS" -lt 124 ] && [ ! -s "$TMP/out" ] \
        && printf 'Error\n' | cmp -s - "$TMP/err"; then ok
    else ko "args [$*]: expected 'Error' on stderr (exit $STATUS)"; fi
}

expect_nothing() {
    run "$@"
    if [ "$STATUS" -eq 0 ] && [ ! -s "$TMP/out" ] && [ ! -s "$TMP/err" ]; then ok
    else ko "args [$*]: expected no output (exit $STATUS)"; fi
}

# $1 = numbers, $2 = max moves (0 = no limit)
expect_sorted() {
    run $1
    if [ "$STATUS" -ne 0 ]; then ko "[$1]: exit $STATUS (crash/timeout?)"
    elif [ "$(check "$1")" != "OK" ]; then ko "[$1]: not sorted / bad move"
    elif [ "$2" -gt 0 ] && [ "$(moves)" -gt "$2" ]; then
        ko "[$1]: $(moves) moves (max $2)"
    else ok; fi
}

echo "${B}== Errors ==${N}"
expect_error abc
expect_error 1 2 three
expect_error 1a
expect_error 1 2 2
expect_error 0 -0
expect_error 1 +1
expect_error 2147483648
expect_error -2147483649
expect_error 99999999999999999999
expect_error --1
expect_error 1-2
expect_error +
expect_error -
expect_error 1.5
expect_error "1 2 a"
expect_error "3 2 3"

echo "${B}== Nothing to do ==${N}"
expect_nothing
expect_nothing 42
expect_nothing 1 2 3
expect_nothing -2147483648 0 2147483647
expect_nothing "1 2 3 4 5"

echo "${B}== Edge cases ==${N}"
expect_sorted "2 1" 1
expect_sorted "2147483647 -2147483648 0" 3
expect_sorted "+5 -3 0" 3
run "3 2 1"
if [ "$STATUS" -eq 0 ] && [ "$(check "3 2 1")" = "OK" ]; then ok
else ko 'single quoted argument "3 2 1"'; fi

echo "${B}== All permutations of 3 (max 3 moves) ==${N}"
for a in 1 2 3; do for b in 1 2 3; do for c in 1 2 3; do
    [ $a != $b ] && [ $a != $c ] && [ $b != $c ] && expect_sorted "$a $b $c" 3
done; done; done

echo "${B}== All permutations of 5 (max 12 moves) ==${N}"
for a in 1 2 3 4 5; do for b in 1 2 3 4 5; do for c in 1 2 3 4 5; do
for d in 1 2 3 4 5; do for e in 1 2 3 4 5; do
    u="$a$b$c$d$e"
    [[ $u == *1* && $u == *2* && $u == *3* && $u == *4* && $u == *5* ]] \
        && expect_sorted "$a $b $c $d $e" 12
done; done; done; done; done

# $1 = size, $2..$6 = move limits for 5, 4, 3, 2, 1 points
bench() {
    local size=$1 i nums m sum=0 max=0 min=999999999 count=0 pts=0 s=5 lim
    shift
    echo "${B}== $size random numbers x $RUNS ==${N}"
    for ((i = 1; i <= RUNS; i++)); do
        nums=$(gen "$size" $((RANDOM * 32768 + RANDOM)))
        run $nums
        if [ "$STATUS" -ne 0 ] || [ "$(check "$nums")" != "OK" ]; then
            echo "$nums" >> "failed_$size.txt"
            ko "run $i (exit $STATUS), input saved to failed_$size.txt"
            continue
        fi
        ok
        m=$(moves); sum=$((sum + m)); count=$((count + 1))
        [ "$m" -gt "$max" ] && max=$m
        [ "$m" -lt "$min" ] && min=$m
    done
    [ "$count" -eq 0 ] && return
    for lim in "$@"; do
        [ "$max" -lt "$lim" ] && { pts=$s; break; }
        s=$((s - 1))
    done
    echo "  min $min | avg $((sum / count)) | max ${Y}$max${N} | score (worst case): $pts/5"
}

bench 100 700 900 1100 1300 1500
bench 500 5500 7000 8500 10000 11500

if [ "${VALGRIND:-0}" = 1 ]; then
    echo "${B}== Leaks ==${N}"
    if command -v valgrind >/dev/null 2>&1; then
        for args in "" "1" "3 2 1" "$(gen 100 7)" "1 1" "abc" "2147483648"; do
            valgrind --leak-check=full --show-leak-kinds=all \
                --errors-for-leak-kinds=all --error-exitcode=42 \
                "$PS" $args >/dev/null 2>"$TMP/vg"
            if [ $? -eq 42 ]; then ko "valgrind: [$args]"; else ok; fi
        done
    else
        echo "  valgrind not installed, skipped"
    fi
fi

echo
echo "${G}Passed: $PASS${N}  ${R}Failed: $FAIL${N}"
[ "$FAIL" -eq 0 ]
