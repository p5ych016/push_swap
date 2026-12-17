NAME = push_swap
B_NAME = checker

CFLAGS = -Wextra -Wall -Werror
CC = cc

SRCS = main.c \
	operations/push.c operations/reverse_rotate.c operations/rotate.c operations/swap.c \
	parsing/check_duplicates.c parsing/ft_split.c parsing/parse_args.c parsing/parse_number.c \
	sorting/adaptive_sort.c sorting/simpl_sort.c sorting/medium_sort.c sorting/complexe_sort.c \
	stack/free_stack.c stack/init_stack.c stack/new_node.c stack/stack_add_back.c stack/stack_add_front.c \
	utils/compute_disorder.c utils/do_all.c utils/choose_sort.c utils/get_strategy.c utils/free_all.c utils/error.c utils/index_stack.c utils/is_sorted.c utils/bench.c \
	utils/print.c
B_SRCS = checker_main.c\
	checker.c\
	bonus_Checker/operations/push.c bonus_Checker/operations/reverse_rotate.c bonus_Checker/operations/rotate.c bonus_Checker/operations/swap.c\
	bonus_Checker/parsing/check_duplicates.c bonus_Checker/parsing/ft_split.c bonus_Checker/parsing/parse_args.c bonus_Checker/parsing/parse_number.c\
	bonus_Checker/get_next_line/get_next_line_bonus.c bonus_Checker/get_next_line/get_next_line_utils_bonus.c\
	bonus_Checker/check_instruction.c bonus_Checker/execute_instruction.c bonus_Checker/is_sorted.c bonus_Checker/read_instructions.c \
	stack/free_stack.c stack/init_stack.c stack/new_node.c stack/stack_add_back.c stack/stack_add_front.c \
	utils/free_all.c

OBJES = $(SRCS:.c=.o)
B_OBJES = $(B_SRCS:.c=.o)

all: $(NAME) $(B_NAME)

mandatory: $(NAME)

$(NAME): $(OBJES)
	$(CC) $(CFLAGS) $(OBJES) -o $(NAME)

bonus: $(B_NAME)

$(B_NAME): $(B_OBJES)
	$(CC) $(CFLAGS) $(B_OBJES) -o $(B_NAME)

.PHONY: all bonus clean fclean re
%.o : %.c push_swap.h checker.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -rf $(OBJES) $(B_OBJES)

fclean: clean
	rm -rf $(NAME) $(B_NAME)

re: fclean all
