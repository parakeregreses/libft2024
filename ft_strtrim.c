/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 09:47:34 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/26 13:05:58 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

int	isin_str(char c, char const *set)
{
	unsigned int	i;

	i = 0;
	if (set == NULL)
		return (0);
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*trim(char *str, char const *s1, char const *set)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (s1[i] != '\0')
	{
		if (isin_str(s1[i], set) == 0)
			str[j++] = s1[i++];
		else
			i++;
	}
	str[j] = '\0';
	return (str);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int	len;
	unsigned int	i;
	char			*str;

	len = 0;
	i = 0;
	if (s1 == NULL)
		return (NULL);
	while (s1[i++] != '\0')
	{
		if (isin_str(s1[i], set) == 0)
			len++;
	}
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str = trim(str, s1, set);
	return (str);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%s\n", ft_strtrim("abcdefabcdef", "fed"));
}*/
