#include "libft.h"
#include <stdio.h>

int	main(void)
{
	printf("-130 : %d\n", ft_isalpha(-130));
	printf("-65 : %d\n", ft_isalpha(-65));
	printf("65 : %d\n", ft_isalpha(65));
	printf("300 : %d\n", ft_isalpha(300));
	int i = -1000;
	while (i < 0)
	{
		if (ft_isalpha(i) != 0)
		{
			printf("i = %d\n", i);
		}
		i++;
	}
	return(0);
}
	
