#include "push_swap.h"

void    rra(t_stack **a)
{
    t_stack *tem;
    t_stack *cur;

    if (a == NULL || *a == NULL || (*a)->next == NULL)
        return;
    tem = stack_last(*a);
    cur = *a;
    while(cur->next != tem)
        cur->next = NULL;
    tem->next = *a;
    *a = tem;
}
