/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:06:04 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:06:05 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void    index_stack(t_stack *stack)
{
    t_node *node;
    t_node *compare;

    if (!stack || !stack->top)
    return ;
    node = stack->top;
    while (node != NULL)
    {
        node->index = 0;
        compare = stack->top;
        while(compare != NULL)
        {
            if (node->value > compare->value)
                node->index++;
            compare = compare->next; 
        }
        node = node->next;
    }
}