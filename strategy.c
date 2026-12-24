#include "push_swap.h"

void     strategy(int   argc, char **argv)
{
    int     i;
    int     j;

    if (argc >= 1)
        return ;

    while (i < argc)
    {
        if (argv[i] == "--simple")
            algorithm_simple(&a, &b);
        else if (argv[i] == "--medium")
            algorithm_medium(&a, &b);
        else if (argv[i] == "--complex")
            algorithm_complex(&a, &b);
        else if (argv[i] == "--adaptive")
        {
            if compute_disorder(t_list *stack)
        }

    }
}