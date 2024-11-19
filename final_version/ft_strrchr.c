/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 13:20:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/29 18:44:45 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*ptr;
	char	*s1;

	s1 = (char *)s;
	i = 0;
	ptr = NULL;
	while (s1[i] != '\0')
	{
		if (s1[i] == (char) c)
		{
			ptr = &s1[i];
		}
		i++;
	}
	if ((char) c == '\0')
		ptr = &s1[i];
	return (ptr);
}
