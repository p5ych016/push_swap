#include "../push_swap.h"

void stack_add_front(t_stack *stack, t_node *new)
{
    if (!stack || !new)
        return ;
    new->next = stack->top;
	stack->top = new;
    stack->size++;
}