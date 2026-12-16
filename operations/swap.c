/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:41:31 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:41:32 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
	write(1, "sa\n", 3);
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
	write(1, "sb\n", 3);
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
	write(1, "ss\n", 3);
}
