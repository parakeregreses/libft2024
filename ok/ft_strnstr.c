/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 14:42:16 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/22 17:26:18 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*ptr;

	i = 0;
	j = 0;
	if (little[0] == '\0')
	{
		ptr = (char	*)big;
		return (ptr);
	}
	while (big[i] != '\0')
	{
		if (big[i] == little[j])
		{
			ptr = (char *)&big[i];
			while (big[i++] == little[j++] && j < len)
			{
				if (little[j] == '\0')
					return (ptr);
				if (big[i] == '\0')
					return (NULL);
			}
			j = 0;
		}
		i++;
	}
	return (NULL);
}

int	main(void)
{
	const char	*big;
	const char	*little;
	const char	*res;
	size_t		len;

	big = "Lionel est \n trop beau";
	little = "est";
	len = 6;
	res = ft_strnstr(big, little, len);
	printf("big = %p, ", big);
	printf("ft = %p\n", res);
	printf("ft val = %s\n", res);
	return (0);
}
