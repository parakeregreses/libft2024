/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 13:49:18 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/26 16:03:02 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	void	*ptr;
	void	*s1;

	s1 = (void *)s;
	i = 0;
	ptr = NULL;
	while (*((unsigned char *)s1 + i) != '\0' && (i < n))
	{
		if (*((unsigned char *)s1 + i) == c)
		{
			ptr = &s1[i];
			return (ptr);
		}
		i++;
	}
	return (ptr);
}
