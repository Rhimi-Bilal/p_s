#include "push_swap.h"

void    stack_clear(t_stack **stack)
{
    t_stack *tem;

    if (stack == NULL || *stack == NULL)
        return ;
    while (*stack)
    {
        tem = *stack;
        (*stack) = (*stack)->next;
        free(tem);
    }
}