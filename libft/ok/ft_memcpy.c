/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 09:19:11 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/26 15:35:14 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stddef.h>
#include <stdio.h>

void	*ft_memcpy(void *d, const void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*((char *)d + i) = *((char *)s + i);
		i++;
	}
	return (d);
}
