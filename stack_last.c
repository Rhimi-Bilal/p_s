#include "push_swap.h"

t_stack *stack_last(t_stack *stack)
{
    if (stack == NULL)
        return (NULL);
    while(stack)
    {
        if (stack->next == NULL)
            return (stack);
        stack = stack->next;
    }
}