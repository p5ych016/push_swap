/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:47:00 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/17 15:04:10 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	size_t			index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_stack;

//====================STACK============================
t_node	*new_node(int content);
void	stack_add_back(t_stack *stack, t_node *new);
void	stack_add_front(t_stack *stack, t_node *new);
void	init_stack(t_stack *stack);
void	free_stack(t_stack *stack);
//=================PARSING=============================
int		check_duplicates(t_stack *stack, int nbr);
char	**ft_split(char const *s, char c);
int		parse_args(int ac, char **av, t_stack *a);
int		parse_number(char *str, int *number);
//UTILS
void	error_exit(t_stack *a, t_stack *b);
void	index_stack(t_stack *stack);
int		is_sorted(t_stack *stack);
void	free_all(t_stack *a, t_stack *b);
int		get_strategy(char *s1);
void	choose_sort(t_stack *a, t_stack *b, int n);
int		do_all(t_stack *a, t_stack *b, int argc, char **argv);
void	put_str(char *s);
void	put_nbr(long n);
void	put_op(char *name, int count, char *end);
//OPERATIONS_FINCTIONS
void	pa(t_stack *stacka, t_stack *stackb);
void	pb(t_stack *stacka, t_stack *stackb);
void	rra(t_stack *stacka);
void	rrb(t_stack *stackb);
void	rrr(t_stack *stacka, t_stack *stackb);
void	ra(t_stack *stacka);
void	rb(t_stack *stackb);
void	rr(t_stack *stacka, t_stack *stackb);
void	sa(t_stack *stacka);
void	sb(t_stack *stackb);
void	ss(t_stack *stacka, t_stack *stackb);
//SORTING_FINCTIONS
void	selection_sort(t_stack *a, t_stack *b);
void	medium_sort(t_stack *a, t_stack *b);
void	radix_sort(t_stack *a, t_stack *b);
void	adaptive_sort(t_stack *a, t_stack *b);
double	compute_disorder(t_stack *a);
//BENCH
void	print_bench(t_stack *a, t_stack *b, double dis, int strategy);
//DO_ALL_STARCT
typedef struct s_help
{
	int	n;
	int	i;
	int	bench;
}	t_help;
#endif
