#include "checker.h"
#include "push_swap.h"
int main (int ac, char **av)
{
    t_stack *a;
    t_stack *b;

    if(ac < 2)
        return 0;
    a = malloc(sizeof(t_stack));
    if(!a)
        return (write(2,"Error\n",6),1);
    b = malloc(sizeof(t_stack));
    if(!b)
        return (free(a),write(2,"Error\n",6),1);
    init_stack(a);
    init_stack(b);
    if(!parse_args(ac,av,a))
    {
        free_all(a,b);
        return (write(2,"Error\n",6),1);
    }
    checker(a,b);
    free_all(a,b);
    return 0;
}