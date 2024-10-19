/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 09:42:59 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/16 09:56:22 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stddef.h>
#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	size_t i;

	i = 0;
	while (i < n)
	{
		*((char *)s + i) = '\0';
		i++;
	}
}

int	main(void)
{
	void	*s;
	int		c;
	size_t	n;
	size_t i;

	i = 0;
	s = &c;
	c = 12;
	n = 3;
	memset(s, c, n);
    while (i <= n)
    {   
        printf("s = %p, *s =%d\n", s, *((char *)s + i));
        i++;
    } 
	i = 0; 
	printf("s = %p\n", s);
	ft_bzero(s, n);
	while (i <= n)
	{
		printf("s = %p, *s =%d\n", s, *((char *)s + i));
		i++;
	}
	return (0);
}
