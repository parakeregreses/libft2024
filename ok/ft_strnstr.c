/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 14:42:16 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/30 11:29:57 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	k;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i <= len)
	{
		j = 0;
		if (big[i] == little[j])
		{
			k = i;
			while (big[k++] == little[j++] && k <= len)
			{
				if (little[j] == '\0')
					return ((char *)&big[i]);
				if (big[k] == '\0')
					return (NULL);
			}
		}
		i++;
	}
	return (NULL);
}
