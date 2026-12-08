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