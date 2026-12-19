#ifndef PUSH_SWAP
#define PUSH_SWAP

#include <stdlib.h>

typedef struct s_stack
{
    int value;
    struct s_stack  *next;
}   t_stack;

t_stack *stack_new(int value);
void    stack_add_front(t_stack **stack, t_stack *new);
int stack_pop(t_stack **stack);
int stack_size(t_stack *stack);
t_stack *stack_last(t_stack *stack);
void    stack_clear(t_stack **stack);
void    sa(t_stack  **a);
void    sb(t_stack  **b);
void    ss(t_stack **a, t_stack **b);
void    ra(t_stack  **a);
void    rb(t_stack  **b);
#endif