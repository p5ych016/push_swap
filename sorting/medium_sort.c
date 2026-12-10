#include "../push_swap.h"

static void p_chunks(t_stack *a , t_stack *b)
{
    int push;
    int size;

    push = 0;
    if(a -> size <= 100)
        size = 15;
    else
        size = 35;
    while(a->size > 0)
    {
        if(a->top->index <= push)
        {
            pb(a,b);
            rb(b);
            push++;
        }
        else if(a->top->index <= push + size)
        {
            pb(a,b);
            push++;
        }
        else
            ra(a);
    }
}
static int get_max_position(t_stack *b)
{
    t_node *node;
    int max;
    int position;
    int max_position;

    node = b ->top;
    max = node ->index;
    position = 0;
    max_position = 0;

    while(node)
    {
        if(node -> index > max)
        {
            max = node->index;
            max_position = position;
        }
        position++;
        node = node->next;
    }
    return max_position;
}
static void p_back(t_stack *a ,t_stack *b)
{
    int position;

    while(b->size > 0)
    {
        position = get_max_position(b);
        if(position <= b->size/2)
        {
            while(position > 0)
            {
                rb(b);
                position--;
            }
        }
        else
        {
            while (position <b -> size)
            {
                rrb(b);
                position++;
            }
        }
        pa(a , b);
    }
}
void medium_sort(t_stack *a,t_stack *b)
{
    if(!a || !b || a->size < 2)
        return;
    p_chunks(a,b);
    p_back(a,b);
}