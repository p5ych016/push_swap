/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:47 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:48 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void free_stack(t_stack *stack)
{
    t_node  *next;
    t_node  *current;

    if (!stack)
        return ;
    current = stack->top;
    while(current != NULL)
    {
        next = current->next;
        free (current);
        current = next;
    }
    stack->top = NULL;
    stack->size = 0;
}