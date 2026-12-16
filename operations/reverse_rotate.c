/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:41:11 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:41:12 by ayouikan         ###   ########.fr       */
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

static t_node	*ft_search_bef(t_node *lst, t_node *last)
{
	if (!lst)
		return (NULL);
	while (lst->next != last)
	{
		lst = lst->next;
	}
	return (lst);
}

void	rra(t_stack *stacka)
{
	t_node	*first;
	t_node	*bef;
	t_node	*last;

	if (!stacka || stacka->size < 2)
		return ;
	first = stacka->top;
	last = ft_lstlast(first);
	bef = ft_search_bef(first, last);
	bef->next = NULL;
	last->next = first;
	stacka->top = last;
	stacka->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_stack *stackb)
{
	t_node	*first;
	t_node	*bef;
	t_node	*last;

	if (!stackb || stackb->size < 2)
		return ;
	first = stackb->top;
	last = ft_lstlast(first);
	bef = ft_search_bef(first, last);
	bef->next = NULL;
	last->next = first;
	stackb->top = last;
	stackb->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *stacka, t_stack *stackb)
{
	t_node	*first;
	t_node	*bef;
	t_node	*last;

	if (stacka && stacka->size >= 2)
	{
		first = stacka->top;
		last = ft_lstlast(first);
		bef = ft_search_bef(first, last);
		bef->next = NULL;
		last->next = first;
		stacka->top = last;
	}
	if (stackb && stackb->size >= 2)
	{
		first = stackb->top;
		last = ft_lstlast(first);
		bef = ft_search_bef(first, last);
		bef->next = NULL;
		last->next = first;
		stackb->top = last;
	}
	stacka->rrr++;
	write(1, "rrr\n", 4);
}
