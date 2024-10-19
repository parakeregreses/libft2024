#include <string.h>
#include <stdio.h>
#include "libft.h"

int	main(void)
{
	const char	*s;
	int			c;

	s = "Lionel est \n trop beau";
	c = 'A';
//	printf("s = %p\n", s);
	while (c < 'z')
	{
		if (strrchr(s, c) != ft_strrchr(s, c))
			printf("ERROR for c = %d\n", c);
		else
			printf("GOOD");
		c++;
	}
	return (0);
}
