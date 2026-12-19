#include "push_swap.h"

void    pa(t_stack **a, t_stack **b)
{
    t_stack *tem;

    if (b == NULL || *b == NULL)
        return;
    tem = *b;
    *b = (*b)->next;
    stack_add_front(a, tem);
}