#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

int main(void)
{
    char const  *s1 = "robin";
    char const  *set = NULL;
    char        *str;

    str = ft_strtrim(s1, set);
    printf("%s\n", str);
    free(str);
    return (0);
}

