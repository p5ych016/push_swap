/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:41 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/10 09:54:39 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int get_min_index(t_stack *stack)
{
        t_node *str;
        int min;

        str = stack->top;
        min = str->index;
        while (str)
        {
                if (str->index < min)
                        min = str->index;
                str = str->next;
        }
        return (min);
}

static int get_min_position(t_stack *stack)
{
        t_node *str;
        int min;
        int pos;

        str = stack->top;
        min = get_min_index(stack);
        pos = 0;
        while (str)
        {
                if (str->index == min)
                        return (pos);
                pos++;
                str = str->next;
        }
        return (pos);
}

static void push_min_to_b(t_stack *a, t_stack *b)
{
        int pos;

        pos = get_min_position(a);
        if (pos <= a->size / 2)
        {
                while (pos-- > 0)
                        ra(a);
        }
        else
        {
                while (pos++ < a->size)
                        rra(a);
        }
        pb(a, b);
}

void sort_small(t_stack *a, t_stack *b)
{
        if (a->size == 2)
        {
                if (a->top->index > a->top->next->index)
                        sa(a);
        }
        else if (a->size == 3)
                sort_three(a);
        else if (a->size == 4 || a->size == 5)
        {
                while (a->size > 3)
                        push_min_to_b(a, b);
                sort_three(a);
                while (b->size > 0)
                        pa(a, b);
        }
}