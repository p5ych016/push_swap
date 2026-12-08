#include "../push_swap.h"

int is_sorted(t_stack *stack)
{
    t_node  *first;
    t_node  *secnd;

    if (!stack || stack->size < 2)
        return(1);
    first = stack->top;
    secnd = first->next;
    while (secnd != NULL)
    {
        if (first->value > secnd->value)
            return (0);
        first = secnd;
        secnd = secnd->next;
    }
    return(1);
}