#include "push_swap.h"

int main(int ac , char **av)
{
    t_stack a;
    t_stack b;

    init_stack(&a);
    init_stack(&b);

    if(ac < 2)
        return 0;

    if(!parse_args(ac , av , &a))
    {
        free_stack(&a);
        error_exit();
    }
    free_stack(&a);
    free_stack(&b);
    return 0;
}