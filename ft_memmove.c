/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 21:36:43 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/26 15:43:13 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	*s;
	char	*d;
	char	a;

	d = &a;
	s = (char *)src;
	i = 0;
	while (s[i] != '\0' && i < n)
	{
		d[i] = s[i];
		i++;
	}
	dest = (void *) d;
	return (dest);
}
/*
int	main(void)
{
    void        *dest;
    void  *src;

    src = malloc(sizeof(char)*4);
    *((char *)src) = 'a';
    *((char *)src + 1) = 'b';
    *((char *)src + 2) = 'c';
    *((char *)src + 3) = 'd';
    *((char *)src + 4) = 'e';
    *((char *)src + 5) = 'f';
    *((char *)src + 6) = '\0';
    dest = src + 1;
    printf("adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
    dest = ft_memmove(dest, (const void *)src, 3);
    printf("adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
//    dest = ft_memmove(dest, (const void *)src, 2);
//    printf("FT : adresse de dest = %p, dest = %s, src = %s\n", dest, (char *)dest, (char *)src);
    return (0);
}*/
