*This project has been created as part of the 42 curriculum by ayouikan and mrouabss.*

# push_swap

## Description

The **push_swap** project is part of the 42 curriculum. Its goal is to sort a list of integers using two stacks (Stack A and Stack B) and a limited set of operations.

The program receives a list of integers as arguments and displays the sequence of operations required to sort Stack A in ascending order.

The project also includes a bonus program called `checker`, which verifies whether a sequence of operations correctly sorts the given stack.

## Instructions

### Compilation

Compile the project:

```bash
make
```

This generates the following executables:

- `push_swap`
- `checker`

Other Makefile commands:

```bash
make clean
make fclean
make re
make bonus
```

### Execution

Run the sorting program:

```bash
./push_swap 4 2 8 1 5
```

The program prints the instructions required to sort the numbers.

You can also provide the numbers as a string:

```bash
./push_swap "4 2 8 1 5"
```

### Sorting Strategies

The project supports different sorting strategies:

| Option | Description |
|---|---|
| `--simple` | Simple sorting algorithm |
| `--medium` | Chunk-based sorting |
| `--complex` | Binary Radix Sort |
| `--adaptive` | Automatically selects a sorting strategy |
| `--bench` | Displays sorting statistics |

Examples:

```bash
./push_swap --simple 5 2 8 1 3
./push_swap --medium 5 2 8 1 3
./push_swap --complex 5 2 8 1 3
./push_swap --adaptive 5 2 8 1 3
```

### Checker

The `checker` program reads instructions from standard input and verifies whether Stack A is sorted and Stack B is empty.

Example:

```bash
./push_swap 4 2 8 1 5 | ./checker 4 2 8 1 5
```

Expected output:

```text
OK
```

Manual example:

```bash
./checker 2 1
```

Enter:

```text
sa
```

Expected output:

```text
OK
```

If the stack is not sorted, the program displays:

```text
KO
```

Invalid arguments or instructions result in:

```text
Error
```

## Testing

The script `test_push_swap.sh` tests `push_swap`. Compile first, then run it from the project folder:

```bash
make
bash test_push_swap.sh
```

Or give it the path to the program:

```bash
bash test_push_swap.sh path/to/push_swap
```

It checks error handling, inputs that need no operations, edge cases, all permutations of 3 and 5 numbers, and random lists of 100 and 500 numbers. For the random lists it prints the minimum, average and maximum number of operations, with a score based on the worst case. The script has its own built-in checker, so `make bonus` is not needed.

Options:

```bash
RUNS=20 bash test_push_swap.sh      # 20 random tests per size (default: 100)
VALGRIND=1 bash test_push_swap.sh   # also check for memory leaks (needs valgrind)
```

If a random test fails to sort, its input is saved in `failed_100.txt` or `failed_500.txt`.

## Available Operations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A |
| `sb` | Swap the first two elements of Stack B |
| `ss` | Execute `sa` and `sb` simultaneously |
| `pa` | Push the top element of B onto A |
| `pb` | Push the top element of A onto B |
| `ra` | Rotate Stack A |
| `rb` | Rotate Stack B |
| `rr` | Rotate both stacks |
| `rra` | Reverse rotate Stack A |
| `rrb` | Reverse rotate Stack B |
| `rrr` | Reverse rotate both stacks |

## Algorithm Explanation and Justification

### 1. Simple Sort

The simple strategy uses a Selection Sort approach.

The algorithm repeatedly searches for the smallest element in Stack A, brings it to the top, and pushes it to Stack B.

After transferring all elements, it pushes them back to Stack A.

**Steps:**

1. Find the minimum element in Stack A.
2. Calculate its position.
3. Rotate Stack A to bring it to the top.
4. Push it to Stack B.
5. Repeat until Stack A is empty.
6. Push all elements back to Stack A.

**Complexity:**

- Time complexity: O(n²)
- Space complexity: O(n)

This strategy is suitable for small datasets.

### 2. Medium Sort — Chunk-Based Sorting

The medium strategy uses a chunk-based sorting algorithm.

The algorithm divides the indexed elements into smaller groups called chunks.

The number of chunks is calculated using the square root of the number of elements.

**Steps:**

1. Calculate the number of chunks using √n.
2. Calculate the size of each chunk.
3. Identify elements belonging to the current chunk using their indexes.
4. Push these elements from Stack A to Stack B.
5. Use rotations in Stack B to help organize the elements.
6. Find the maximum indexed element in Stack B.
7. Bring the maximum element to the top using `rb` or `rrb`.
8. Push it back to Stack A using `pa`.
9. Repeat until Stack B is empty.

**Justification:**

Chunk-based sorting reduces the need to search for individual minimum elements and organizes the transfer of data between the two stacks.

**Complexity:**

- Worst-case time complexity: O(n²)
- Space complexity: O(n)

### 3. Complex Sort — Binary Radix Sort

The complex strategy implements Binary Radix Sort using normalized indexes.

Each element receives an index representing its position in the sorted order.

The algorithm processes the binary representation of these indexes, one bit at a time.

**Steps:**

1. Calculate the maximum number of bits required.
2. Start with the least significant bit.
3. Examine the current bit of each element.
4. If the bit is 0, push the element to Stack B.
5. If the bit is 1, rotate Stack A.
6. Push all elements from Stack B back to Stack A.
7. Repeat for every bit.

**Justification:**

Radix Sort provides predictable performance and avoids repeatedly searching for minimum or maximum values.

**Complexity:**

- Time complexity: O(n log n)
- Space complexity: O(n)

### 4. Adaptive Sort

The adaptive strategy calculates the disorder of Stack A before selecting a sorting algorithm.

Disorder represents how far the initial arrangement is from ascending order.

Based on the calculated disorder, the program selects an appropriate sorting strategy.

**Justification:**

Different input arrangements can benefit from different sorting approaches. The adaptive strategy attempts to choose an algorithm according to the initial arrangement of the data.

## Project Structure

```text
push_swap/
│
├── main.c
├── checker_main.c
├── checker.c
├── checker.h
├── push_swap.h
├── Makefile
│
├── operations/
│   ├── push.c
│   ├── rotate.c
│   ├── reverse_rotate.c
│   └── swap.c
│
├── parsing/
│   ├── parse_args.c
│   ├── parse_number.c
│   ├── check_duplicates.c
│   └── ft_split.c
│
├── sorting/
│   ├── simple_sort.c
│   ├── medium_sort.c
│   ├── complexe_sort.c
│   └── adaptive_sort.c
│
├── stack/
│   ├── init_stack.c
│   ├── new_node.c
│   ├── stack_add_back.c
│   ├── stack_add_front.c
│   └── free_stack.c
│
└── utils/
    ├── compute_disorder.c
    ├── choose_sort.c
    ├── get_strategy.c
    ├── index_stack.c
    ├── is_sorted.c
    └── error.c
```### AI Usage

## Resources

### Documentation and References

- [42 Network](https://www.42network.org/)
- [Linux Manual Pages](https://man7.org/linux/man-pages/)
- [GNU GCC Documentation](https://gcc.gnu.org/onlinedocs/)
- [Selection Sort](https://www.geeksforgeeks.org/selection-sort/)
- [Radix Sort](https://www.geeksforgeeks.org/radix-sort/)
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)
- [Stack Data Structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))

### AI Usage

I turn to AI when I cannot find the information I need from my friends or classmates.
