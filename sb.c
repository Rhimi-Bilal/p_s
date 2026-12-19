#include "push_swap.h"

void    sb(t_stack  **b)
{
    t_stack *f;
    t_stack *s;
    t_stack *t;

    if (b == NULL || *b == NULL || (*b)->next == NULL)
        return;
    f = *b;
    s = f->next;
    t = s->next;

    s->next = f;
    f->next = t;
    *b = s;
}
