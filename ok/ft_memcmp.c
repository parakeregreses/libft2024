/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 20:12:00 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/18 21:24:04 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	int		is1;
	int		is2;
	size_t	i;

	is1 = 0;
	is2 = 0;
	i = 0;
	while ((*((char *)s1 + i) != '\0' || (*((char *)s2 + i) != '\0')) && i < n)
	{
		is1 = is1 + *((char *)s1 + i);
		is2 = is2 + *((char *)s2 + i);
		if (is1 != is2)
			return (is1 - is2);
		i++;
	}
	return (0);
}
