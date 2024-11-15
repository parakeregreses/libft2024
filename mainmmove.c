/*
int	main(void)
{
    void        *dest;
    void  *src;
    src = malloc(sizeof(char)*4);
    *((char *)src) = 'a';
    *((char *)src + 1) = 'b';
    *((char *)src + 2) = 'c';
    *((char *)src + 3) = 'd';
    *((char *)src + 4) = 'e';
    *((char *)src + 5) = 'f';
    *((char *)src + 6) = '\0';
    dest = src + 2;
    printf("adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
    dest = memmove(dest, (const void *)src, 3);
    printf("adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
   dest = ft_memmove(dest, (const void *)src, 2);
    printf("FT : adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
	int	*src;
	int	*dest;
	int	s;
	int	d;


	s = 123;
	d = 900;
	src = &s;
	dest = &d;
    printf("adresse de dest = %p, adresse src = %p, dest = %d, src = %d\n", dest, src, *dest, *src);
    dest = memmove(dest, src, 8);
    printf("adresse de dest = %p, adresse src = %p, dest = %d\n", dest, src, *dest);
    printf("adresse de dest = %p", dest);
    printf("adresse de dest = %p, dest = %d, src = %d\n", dest, *dest, *src);
    return (0);
}*/
