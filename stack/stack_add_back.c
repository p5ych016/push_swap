/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:55 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:56 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_node	*ft_lstlast(t_node *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

void    stack_add_back(t_stack *stack, t_node *new)
{
	t_node	*last;

	last = NULL;
	if (!stack || !new)
		return ;
	if (stack->top == NULL)
	{
		stack->top = new;
        stack->size++;
		return ;
	}
	last = ft_lstlast(stack->top);
	last->next = new;
    stack->size++;
}
