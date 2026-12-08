/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicates.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:22 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:23 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int check_duplicates(t_stack *stack,int nbr)
{
    t_node *copy;

    if(!stack)
        return (0);
    copy = stack->top;
    while(copy)
    {
        if(copy->value == nbr)
            return 0;
        copy = copy ->next;
    }
    return 1;
}