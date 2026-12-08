/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:06:13 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:06:14 by ayouikan         ###   ########.fr       */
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
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
    t_node  *top;
    int     size;
}   t_stack;

//====================STACK============================
t_node	*new_node(int content);
void    stack_add_back(t_stack *stack, t_node *new);
void stack_add_front(t_stack *stack, t_node *new);
void init_stack(t_stack *stack);
void free_stack(t_stack *stack);
//=================PARSING=============================
int check_duplicates(t_stack *stack , int nbr);
char **ft_split(char const *s , char c);
int parse_args(int ac,char **av,t_stack *a);
int parse_number(char *str , int *number);
//================ERROR================================
void error_exit(void);
void index_stack(t_stack *stack);
int is_sorted(t_stack *stack);

#endif
