/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:46:42 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/20 20:55:36 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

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
	size_t	size;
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
//=================PARSING=============================
int		check_duplicates(t_stack *stack, int nbr);
char	**ft_split(char const *s, char c);
int		parse_args(int ac, char **av, t_stack *a);
int		parse_number(char *str, int *number);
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
//====================STACK============================
t_node	*new_node(int content);
void	stack_add_back(t_stack *stack, t_node *new);
void	stack_add_front(t_stack *stack, t_node *new);
void	init_stack(t_stack *stack);
void	free_stack(t_stack *stack);
//===================GET_NEXT_LINE====================
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char const *s1, char const *s2);
size_t	ft_strlen(const char *s);
char	*ft_substr(char const *s, unsigned int start, size_t len);

int		check_instruction(char *s);
int		execute_instruction(char *s, t_stack *a, t_stack *b);
int		read_instructions(int fd, t_stack *a, t_stack *b);
int		is_sorted(t_stack *stack);
int		checker(t_stack *a, t_stack *b);
void	free_all(t_stack *a, t_stack *b);

#endif
