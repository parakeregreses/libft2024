/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 18:04:26 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/30 11:31:47 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0' && i < (size - 1))
	{
		dst[i] = src [i];
		i++;
	}
	while (src[i] != '\0')
		i++;
	dst[size] = '\0';
	return (i);
}

#include <stdio.h>

int	main(void)
{
	size_t	n;
	char	*dst;
	const char *src = "lionel";

	dst = "uwu";
	n = 3;
	printf("%zu", ft_strlcpy(dst, src, n));
	printf("%zu", strlcpy(dst, src, n));
}
