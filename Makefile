NAME = push_swap

CFLAGS = -Wextra -Wall -Werror
CC = cc

SRCS = main.c \
	operations/push.c operations/reverse_rotate.c operations/rotate.c operations/swap.c \
	parsing/check_duplicates.c parsing/ft_split.c parsing/parse_args.c parsing/parse_number.c \
	stack/free_stack.c stack/init_stack.c stack/new_node.c stack/stack_add_back.c stack/stack_add_front.c \
	utils/error.c utils/index_stack.c utils/is_sorted.c \
	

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
