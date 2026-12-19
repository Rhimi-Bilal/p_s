#include "push_swap.h"

int stack_pop(t_stack **stack)
{
    t_stack *t;
    int v;

    if (stack == NULL || *stack == NULL)
        return 0;
    t = *stack;
    v = t->value;
    *stack = (*stack)->next;
    free(t);
    return(v);
}
