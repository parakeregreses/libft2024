#include "libft.h"
#include <string.h>
#include <stdio.h>

int	main(void)
{
	printf("ft = %p\n", ft_strrchr("lionel est si beau", 'e'));
	printf("str = %p\n", strrchr("lionel est si beau", 'e'));
	printf("ft = %p\n", ft_strrchr("lionel est si beau", '\0'));
	printf("str = %p\n", strrchr("lionel est si beau", '\0'));
	return (0);
}
