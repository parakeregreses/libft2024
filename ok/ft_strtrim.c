/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 09:47:34 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/23 11:10:11 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int		isin_str(char c, char const *set)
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
	return(0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int len;
	unsigned int i;
	unsigned int j;
	char		*str;

	len = 0;
	i = 0;
	if (s1 == NULL)
		return (NULL);
	while (s1[i] != '\0')
	{
		if (isin_str(s1[i], set) == 0)
			len++;
		i++;
	}
	printf("len = %d\n", len);
	str = malloc(sizeof(char)*(len + 1));
	if (!str)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i] != '\0')
	{
		if (isin_str(s1[i], set) == 0)
		{
			str[j] = s1[i];
			j++;
			i++;
		}
		else
			i++;
	}
	str[j] = '\0';
	return (str);
}

int	main(void)
{
	char const	*s1 = "Lionel";
	char const	*set = NULL;
	char		*str;

	str = ft_strtrim(s1, set);
	printf("%s\n", str);
	free(str);
	return (0);
}
