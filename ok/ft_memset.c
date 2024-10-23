/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 09:19:11 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/16 10:27:21 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stddef.h>
#include <stdio.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t i;

	i = 0;
	while (i < n)
	{
		*((char *)s + i) = c;
		i++;
	}
	return (s);
}

int	main(void)
{
	void	*s;
	int		c;
	size_t	n;
	char		*sint;
	size_t i;

	i = 0;
	s = &c;
	c = 12;
	n = 3;
	sint = ((char *) ft_memset(s, c, n));
	printf("s = %p\n", s);
	while (i <= n)
	{
		printf("s = %p, *s =%d\n", sint, *(sint + i));
		i++;
	}
	return (0);
}
