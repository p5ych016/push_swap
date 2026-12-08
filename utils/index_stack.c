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