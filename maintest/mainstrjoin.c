#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

int main(void)
{
    char const *s1 = NULL; 
    char const *s2 = "blou"; 
    char        *str;

    str = ft_strjoin(s2, s1);
    printf("%s\n", str);
    free(str);
    return (0);
}
