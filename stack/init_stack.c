#include "../push_swap.h"

void init_stack(t_stack *stack)
{
    if (!stack)
        return ;
    stack->top = NULL;
    stack->size = 0;
}