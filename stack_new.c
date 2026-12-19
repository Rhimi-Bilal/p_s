#include "push_swap.h"

t_stack *stack_new(int  value)
{
    t_stack *n;

    n = malloc(sizeof(*n));
    if (n == NULL)
        return NULL;
    n->value = value;
    n->next = NULL;
    return n;
}