#include "libft.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(void)
{/*
    void    *s1; 
    void    *s2; 
    int     c;  
    int     adr1;  
    int     adr2;  
    size_t  n;  
    char    *str;
    char    *ftstr;
    size_t i;

	i = 0;
    s1 = &adr1; 
    s2 = &adr2;
    c = -12; 
    n = 3;
    ftstr = ((char *) ft_memset(s1, c, n));
    str = ((char *) memset(s2, c, n));
    while (i <= n)
    {   
        printf("str =%d, ", *(str + i));
        printf("ftstr =%d\n", *(ftstr + i));
        i++;
    }
	i = -500;
	while (i < 500)
	{
		if (*(char *)ft_memset(s, i, n) != *(char *)memset(s, i, n))
		{
			printf("ERREUR %zu", i);
		}
		i++;
    }
// test bzero
    ft_bzero(str, n); 
	i = 0;
	printf("testbzero\n");
    while (i <= n)
    {   
        printf("str = %d\n", *((char *)str + i));
        i++;
    }   
// test memcpy
    void    *d; 
    int     t;  

    t = 2;
    d = &t; 
    ft_memcpy(d, ftstr, n); 
    i = 0;
    while (i <= n)
    {   
        printf("memcpy : pour i = %zu, ftstr = %d et d = %d\n", i, *(ftstr + i), *((char *)d + i));
        i++;
	}*/
// test memmove
	size_t		n2;
    void        *dest;
    void        *dest2;
    const void  *src;

	n2 = 4;
    src = "Lionel";
    dest = malloc(sizeof(char)*n2);
    *((char *)dest) = 'u';
    *((char *)dest + 1) = 'w';
    *((char *)dest + 2) = 'u';
    *((char *)dest + 3) = '\0';
	dest2 = strdup(dest);
    printf("adresse dest =%p\n", dest);
    printf("a l'adresse dest =%s\n", (char *)dest);
	dest = ft_memmove(dest, src, n2);
    printf("adresses ft_memove =%p\n", dest);
    printf("ft_memmove =%s\n", ((char *)dest));
	dest2 = ft_memmove(dest2, src, n2);
    printf("adresse memmove =%p\n", dest2);
    printf("memmove =%s\n", (char *)dest2);
    free(dest);
// test memchr
/*
    const void  *s; 
    int         c;  
    size_t      n3;  

    s = "Lionel est \n trop beau";
    c = 't';
    n3 = 95; 
    printf("s = %p\n", s); 
    printf("memchr = %p\n", memchr(s, c, n3));
    printf("ft_memchr = %p\n", ft_memchr(s, c, n3));*/
    return (0);
}
