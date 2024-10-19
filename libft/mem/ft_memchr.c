/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 13:49:18 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/16 14:31:20 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
	size_t		i;
	void	*ptr;
	void	*s1;

	s1 = (void *)s;
	i = 0;
	ptr = NULL;
	while (*((char *)s1 + i) != '\0' && (i < n))
	{
		if (*((char *)s1 + i) == c)
		{
			ptr = &s1[i];
			return (ptr);
		}
		i++;
	}
	return (ptr);
}

#include <stdio.h>
#include <string.h>

int	main(void)
{
	const void	*s;
	int			c;
	size_t		n;

	s = "Lionel est \n trop beau";
	c = 't';
	n = 95;
	printf("s = %p\n", s);
	printf("memchr = %p\n", memchr(s, c, n));
	printf("ft_memchr = %p\n", ft_memchr(s, c, n));
	return (0);
}
