#include "push_swap.h"

void    stack_add_front(t_stack **stack, t_stack *new)
{
    if(stack != NULL && new != NULL)
    {
        new->next = *stack;
        *stack = new;
    }
}