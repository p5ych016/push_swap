NAME = push_swap

CFLAGS = -Wextra -Wall -Werror
CC = cc

SRCS = main.c moves/pa.c moves/pb.c moves/ra.c moves/rb.c moves/rr.c moves/rra.c moves/rrb.c \
	moves/rrr.c moves/sa.c moves/sb.c moves/ss.c \
	ft_printf/ft_base.c ft_printf/ft_printf.c ft_printf/ft_ptr.c ft_printf/ft_putchar.c \
	ft_printf/ft_putnbr.c ft_printf/ft_putstr.c ft_printf/ft_strlen.c  \
	algo/adaptive.c algo/complex.c algo/medium.c algo/simple.c \
	parsing/ft_parsing.c

OBJES = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJES)
	$(CC) $(CFLAGS) $(OBJES) -o $(NAME)

.PHONY: all clean fclean re

%.o : %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@
clean:
	rm -rf $(OBJES)

fclean: clean
	rm -rf $(NAME)

re: fclean all