#include "push_swap.h"

void    rb(t_stack  **b)
{
    t_stack *tem;

    if (b == NULL || *b == NULL || (*b)->next == NULL)
        return;
    tem = *b;
    *b = (*b)->next;
    stack_last(*b)->next = tem;
    tem->next = NULL;
}