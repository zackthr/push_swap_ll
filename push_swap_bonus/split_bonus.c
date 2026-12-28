#include "push_swap_bonus.h"

void    ft_free(char **array, int index)
{
    int i;

    i = 0;
    while (i <= index)
    {
        free(array[i]);
        i++;
    }
    free(array);
}

int     ft_count(char *str, char sep)
{
    int i;
    int count;
    int start;

    i = 0;
    count = 0;
    start = 1;
    while (str[i])
    {
        while (str[i] && str[i] == sep)
            i++;
        if (str[i] && str[i] != sep && start == 1)
            count++;
        while (str[i] && str[i] != sep)
            i++;
    }
    return (count);
}

int    ft_substr(char **array, char *str, int start, int len, int index)
{
    int i;
    char    *allo;

    allo = malloc(len + 1);
    if (!allo)
    {
        ft_free(array, index);
        return (0);
    }
    i = 0;
    while (i < len)
        allo[i++] = str[start++];
    allo[i] = '\0';
    array[index] = allo;
    array[index + 1] = NULL;
    return (1);
}

int     ft_split_helper(char **array, char *str)
{
    int i;
    int start;
    int index;

    i = 0;
    index = 0;
    while (str[i])
    {
        while (str[i] && str[i] == ' ')
            i++;
        start = i;
        while (str[i] && str[i] != ' ')
            i++;
        if (start < i)
        {
            if (ft_substr(array, str, start, i - start, index))
                index++;
            else
            {
                ft_free(array, index);
                return (0);
            }
        }
    }
    return (1);
}

char    **ft_split(char *str)
{
    int     size;
    char    **array;

    if (!str || !str[0])
        return (NULL);
    size = ft_count(str, ' ');
    array = malloc((size + 1) * sizeof(char *));
    if (!array)
        return (NULL);
    if (!ft_split_helper(array, str))
        return (NULL);
    return (array);        
}
