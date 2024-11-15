
int main(void)
{
	char	*dest;
	dest = malloc(sizeof(char) * 10);
	size_t	n;
	n = 0;
	while (n < 10)
	{
		if (ft_strlcpy(dest, "world", n) != strlcpy(dest, "world", n))
			printf("erreur pour :%ld, ", n);
		n++;
		printf("hopla\n");
	}
	printf("ft =%zu\n", ft_strlcpy(dest, "world", 10));
	printf("%zu\n", strlcpy(dest, "world", 10));
}

