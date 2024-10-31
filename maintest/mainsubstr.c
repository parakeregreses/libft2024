#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char    *str;
    char const *s = NULL;
    unsigned int start;
    size_t len;

    start = 2;
    len = 9;
    str = ft_substr(s, start, len);
    printf("%s\n", str);
    free(str);
    return (0);
}   
