/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:58 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:59 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void stack_add_front(t_stack *stack, t_node *new)
{
    if (!stack || !new)
        return ;
    new->next = stack->top;
	stack->top = new;
    stack->size++;
}