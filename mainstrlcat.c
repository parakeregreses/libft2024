
int main(void)
{
	char	*dest;
	dest = malloc(sizeof(char) * 4);
	dest[3] = '\0';
	size_t	n;
	size_t	i;

	n = 1;
	while (n < 5)
	{
		i = 0;
		while (i < 3)
		{
			dest[i] = 'a';
			i++;
		}
		dest[3] = '\0';
		printf("n = %zu, ", n);
		printf("dest init = %s, ", dest);
		printf("strlcat = %zu, ", strlcat(NULL, "world", n));
		printf("dest = %s\n", dest);
		n++;
	}
}

#include <bsd/string.h>
int	main(void)
{
	char	*dest;
	dest = malloc(sizeof(char) * 4);
	dest[0] = 'a';
	dest[1] = 'b';
	dest[2] = 'c';
	dest[3] = '\0';
	printf("dest init = %s, ", dest);
	printf("%ld\n", ft_strlcat(dest, "world", 3));
	printf("dest = %s, ", dest);
}
