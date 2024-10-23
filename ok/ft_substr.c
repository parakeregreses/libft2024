/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 08:51:55 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/23 09:21:21 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"
#include <stdio.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*str;
	unsigned int	i;

	i = 0;
	if ((ft_strlen(s) - start) < len)
		len = ft_strlen(s) - start;
	printf("len = %zu\n", len);
	str = malloc(sizeof(char)*(len + 1));
	if (!str)
		return(NULL);
	while (i < len)
	{
//		printf("start =%u, s[start] = %c", start, s[start]);
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return(str);
}

int	main(void)
{
	char	*str;
	char const *s = "lionel";
	unsigned int start;
	size_t len;

	start = 2;
	len = 9;
	str = ft_substr(s, start, len);
	printf("%s\n", str);
	free(str);
	return (0);
}	
