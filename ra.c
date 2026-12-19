#include "push_swap.h"

void    ra(t_stack  **a)
{
    t_stack *tem;

    if (a == NULL || *a == NULL || (*a)->next == NULL)
        return;
    tem = *a;
    *a = (*a)->next ;
    stack_last(*a)->next = tem;
    tem->next = NULL;
}
