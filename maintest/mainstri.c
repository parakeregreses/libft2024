#include "libft.h"
#include <stdlib.h>

void	ft_evenchar(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = 'a';
}

char	ft_evenchar2(unsigned int i, char c)
{
	if (i % 2 == 0)
		c = 'a';
	return (c);
}

#include <stdio.h>

int	main(void)
{
	char s[5] = "robin";

	ft_striteri(s, &ft_evenchar);
	printf("%s\n", s);

    char const  *s2 = "robin elfe de maison";
    char    *map;

    map = ft_strmapi(s2, &ft_evenchar2);
    printf("%s", map);
    free(map);
    map = ft_strmapi(NULL, &ft_evenchar2);
    return (0);
}
