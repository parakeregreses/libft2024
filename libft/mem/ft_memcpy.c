/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 09:19:11 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/16 10:56:45 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stddef.h>
#include <stdio.h>

void	*ft_memcpy(void *d, const void *s, size_t n)
{
	size_t i;

	i = 0;
	while (i < n)
	{
		*((char *)d + i) =*((char *)s + i);
		i++;
	}
	return (d);
}

int	main(void)
{
	void	*s;
	void	*d;
	int		c;
	size_t	n;
	size_t i;
	int		t;

	t = 2;
	i = 0;
	s = &c;
	d = &t;
	c = 12;
	n = 3;
	memset(s, c, n);
	while (i <= n)
	{
		printf("1pour i = %zu, s = %d et d = %d\n", i, *((char *)s + i), *((char *)d + i));
		i++;
	}
	memcpy(d, s, n);
	i = 0;
    while (i <= n)
    {   
        printf("2pour i = %zu, s = %d et d = %d\n", i, *((char *)s + i), *((char *)d + i));
        i++;
    } 
	/*sint = ((char *) memset(s, c, n));
	printf("s = %p\n", s);
	while (i <= n)
	{
		printf("s = %p, *s =%d\n", sint, *(sint + i));
		i++;
	}*/
	return (0);
}
