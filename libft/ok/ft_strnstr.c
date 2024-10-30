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

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*ptr;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < (len - 1))
	{
		j = 0;
		if (big[i] == little[j])
		{
			ptr = (char *)&big[i];
			while (big[i++] == little[j++])
			{
				if (little[j] == '\0')
					return (ptr);
				if (big[i] == '\0')
					return (NULL);
			}
		}
		i++;
	}
	return (NULL);
}
