/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 21:36:43 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/19 13:05:19 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*s;
	char	*d;

	s = (char *)src;
	d = (char *)dest;
	i = 0;
	while (s[i] != '\0' && i < n)
	{
		d[i] = s[i];
		i++;
	}
	while (i < n)
	{
		d[i] = '\0';
		i++;
	}
	return ((void *) dest);
}

#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	size_t		n;
	void		*dest;
	const void	*src;

	src = "Lionel";
	n = 4;
	dest = malloc(sizeof(char)*n);
	*((char *)dest) = 'u';
	*((char *)dest + 1) = 'w';
	*((char *)dest + 2) = 'u';
	*((char *)dest + 3) = '\0';
	printf("adresse dest =%p\n", dest);
	printf("a l'adresse dest =%s\n", (char *)dest);
	printf("adresses ft_memove =%p\n", ft_memmove(dest, src, n));
	printf("ft_memmove =%s\n", ((char *)ft_memmove(dest, src, n)));
	printf("adresse memmove =%p\n", memmove(dest, src, n));
	printf("memmove =%s\n", ((char *)memmove(dest, src, n)));
	free(dest);
	return (0);
}
