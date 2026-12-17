/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:39:12 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:39:13 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker.h"

void	sa(t_stack *stacka)
{
	t_node	*first;
	t_node	*second;

	if (!stacka || stacka->size < 2)
		return ;
	first = stacka->top;
	second = first->next;
	first->next = second->next;
	second->next = stacka->top;
	stacka->top = second;
	stacka->sa++;
}

void	sb(t_stack *stackb)
{
	t_node	*first;
	t_node	*second;

	if (!stackb || stackb->size < 2)
		return ;
	first = stackb->top;
	second = first->next;
	first->next = second->next;
	second->next = stackb->top;
	stackb->top = second;
	stackb->sb++;
}

void	ss(t_stack *stacka, t_stack *stackb)
{
	t_node	*firsta;
	t_node	*seconda;
	t_node	*firstb;
	t_node	*secondb;

	if (stacka && stacka->size >= 2)
	{
		firsta = stacka->top;
		seconda = firsta->next;
		firsta->next = seconda->next;
		seconda->next = firsta;
		stacka->top = seconda;
		stacka->sa++;
	}
	if (stackb && stackb->size >= 2)
	{
		firstb = stackb->top;
		secondb = firstb->next;
		firstb->next = secondb->next;
		secondb->next = firstb;
		stackb->top = secondb;
		stackb->sb++;
	}
}
