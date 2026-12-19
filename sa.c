#include "push_swap.h"

void    sa(t_stack  **a)
{
    t_stack *f;
    t_stack *s;
    t_stack *t;

    if (a == NULL || *a == NULL || (*a)->next == NULL)
        return;
    f = *a;
    s = f->next;
    t = s->next;

    s->next = f;
    f->next = t;
    *a = s;
}
// void    sa(t_stack **a)
// {
//     t_stack *tmp;

//     if (a == NULL || *a == NULL || (*a)->next == NULL)
//         return;
//     tmp = (*a)->next;
//     (*a)->next = tmp->next;
//     tmp->next = *a;
//     *a = tmp;
// }