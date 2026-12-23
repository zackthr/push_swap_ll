#include "push_swap.h"

int *ft_copy(int value)
{
    int *copy;

    copy = malloc(sizeof(int));
    *copy = value;
    return (copy);
}
