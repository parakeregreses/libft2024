#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    void    *p; 
    void    *pc;
    char    *s; 
    char    *sc;

    p = ft_calloc(21474, 0); 
    pc = calloc(21474, 0); 
    s = (char *)p;
    sc = (char *)pc;
    printf("ft =%p\n", p); 
    printf("calloc =%p\n", pc);
    printf("ft =%s\n", s); 
    printf("calloc =%s\n", sc);
    free(p);
    free(pc);
    return (0);
}
