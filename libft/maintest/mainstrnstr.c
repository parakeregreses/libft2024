#include "libft.h"
#include <stdio.h>

int main(void)
{
    const char  *big;
    const char  *little;
    const char  *res;
    size_t      len;

    big = "Lionel est trop beau\n";
    little = ""; 
    len = 18; 
    res = ft_strnstr(big, little, len);
    printf("big = %p, ", big);
    printf("ft = %p\n", res);
    printf("ft val = %s\n", res);
    return (0);
}
