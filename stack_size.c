#include "push_swap.h"

int stack_size(t_stack *stack)
{
    int c;

    c = 0;
    while(stack)
    {
        stack = stack->next;
        c++; 
    }
    return c;
}