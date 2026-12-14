/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 05:05:16 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:20:08 by username        ###   ########.fr        */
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

void	ra(t_stack *stacka)
{
	t_node	*first;
	t_node	*last;

	if (!stacka || stacka->size < 2)
		return ;
	first = stacka->top;
	last = ft_lstlast(first);
	stacka->top = first->next;
	last->next = first;
	first->next = NULL;
	stacka->ra++;
	write(1, "ra\n", 3);
}

void	rb(t_stack *stackb)
{
	t_node	*first;
	t_node	*last;

	if (!stackb || stackb->size < 2)
		return ;
	first = stackb->top;
	last = ft_lstlast(first);
	stackb->top = first->next;
	last->next = first;
	first->next = NULL;
	stackb->rb++;
	write(1, "rb\n", 3);
}

void	rr(t_stack *stacka, t_stack *stackb)
{
	t_node	*firstb;
	t_node	*lastb;
	t_node	*firsta;
	t_node	*lasta;

	if (stacka && stacka->size >= 2)
	{
		firsta = stacka->top;
		lasta = ft_lstlast(firsta);
		stacka->top = firsta->next;
		lasta->next = firsta;
		firsta->next = NULL;
		stacka->ra++;
	}
	if (stackb && stackb->size >= 2)
	{
		firstb = stackb->top;
		lastb = ft_lstlast(firstb);
		stackb->top = firstb->next;
		lastb->next = firstb;
		firstb->next = NULL;
		stackb->rb++;
	}
	write(1, "rr\n", 3);
}
