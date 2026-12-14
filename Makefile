NAME = push_swap

CFLAGS = -Wextra -Wall -Werror
CC = cc

SRCS = main.c \
	operations/push.c operations/reverse_rotate.c operations/rotate.c operations/swap.c \
	parsing/check_duplicates.c parsing/ft_split.c parsing/parse_args.c parsing/parse_number.c \
	sorting/adaptive_sort.c sorting/simpl_sort.c sorting/medium_sort.c sorting/complexe_sort.c \
	stack/free_stack.c stack/init_stack.c stack/new_node.c stack/stack_add_back.c stack/stack_add_front.c \
	utils/compute_disorder.c utils/do_all.c utils/choose_sort.c utils/get_strategy.c utils/free_all.c utils/error.c utils/index_stack.c utils/is_sorted.c utils/bench.c \
	utils/print.c
	

OBJES = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJES)
	$(CC) $(CFLAGS) $(OBJES) -o $(NAME)

.PHONY: all clean fclean re

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -rf $(OBJES)

fclean: clean
	rm -rf $(NAME)

re: fclean all
