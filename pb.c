#include "push_swap.h"

void    pb(t_stack **a, t_stack **b)
{
    t_stack *tem;

    if (a == NULL || *a == NULL)
        return;
    tem = *a;
    *a = (*a)->next;
    stack_add_front(b, tem);
}