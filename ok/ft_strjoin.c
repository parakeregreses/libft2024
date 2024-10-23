/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 09:26:24 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/23 09:45:33 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	unsigned int	len;
	unsigned int	i;
	char			*str;

	i = 0;
	len = ft_strlen(s1) + ft_strlen(s2);
	str = malloc(sizeof(char)*(len + 1));
	if (!str)
		return (NULL);
	while(s1[i] != '\0')
	{
		str[i] = s1[i];	
		i++;
	}
	len = i;
	i = 0;
	while(s2[i] != '\0')
	{
		str[len + i] = s2[i];
		i++;
	}
	str[len + i] = '\0';
	return (str);
}

#include <stdio.h>

int	main(void)
{
	char const *s1 = "";
	char const *s2 = "";
	char		*str;

	str = ft_strjoin(s1, s2);
	printf("%s\n", str);
	free(str);
	return (0);
}

	
