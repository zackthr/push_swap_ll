#include "push_swap.h"
#include <stdio.h>

void    ft_free(char **ptr, int index)
{
    int i;

    i = 0;
    while (i <= index)
    {
        free(ptr[i]);
        i++;
    }
    free(ptr);
}

int     ft_word_check(char c, char sep)
{
    int i;

    i = 0;
    if (c == sep)
        return (0);
    return (1);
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
        while (str[i] && !ft_word_check(str[i], sep))
            i++;
        if (str[i] && ft_word_check(str[i], sep) && start == 1)
            count++;
        while (str[i] && ft_word_check(str[i], sep))
            i++;
    }
    return (count);
}

int    ft_substr(char **ptr, char *str, int start, int len, int index)
{
    int i;
    char    *allo;

    allo = malloc(len + 1);
    if (!allo)
    {
        ft_free(ptr, index);
        return (0);
    }
    i = 0;
    while (i < len)
        allo[i++] = str[start++];
    allo[i] = '\0';
    ptr[index] = allo;
    ptr[index + 1] = NULL;
    return (1);
}

char    **ft_split(char *str)
{
    char    **ptr;
    int     i;
    int     index;
    int     start;
    int     size;

    size = ft_count(str, ' ');
    ptr = malloc((size + 1) * sizeof(char *));
    if (!ptr)
        return (NULL);
    i = 0;
    index = 0;
    while (str[i])
    {
        while (str[i] && !ft_word_check(str[i], ' '))
            i++;
        start = i;
        while (str[i] && ft_word_check(str[i], ' '))
            i++;
        if (start < i && ft_substr(ptr, str, start, i - start, index))
            index++;
        // printf("%s\n", ptr[index - 1]);
    }
    return (ptr);
}
