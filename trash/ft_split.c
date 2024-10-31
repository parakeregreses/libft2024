/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 11:24:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/23 18:29:43 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int *sizes_lines(char const *s, char c, unsigned int nlines)
{
	int				*sizes;
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	sizes = malloc(sizeof(int)*nlines);
    if (!sizes)
        return (NULL);
    i = 0; 
    j = 0; 
	k = 0;
	while(s[i] == c)
		i++;
	while (s[i] != '\0' && j < nlines)
	{
		if (s[i] == c && s[i - 1] != c)
		{
			sizes[j++] = k;
			k = 0;
			i++;
		}
		if (s[i] == c && s[i - 1] == c)
			i++;
		if (s[i] != c)
		{
			i++;
			k++;
		}
		if (j < nlines)
			sizes[j] = k;
	}
    return (sizes);
}

unsigned int nlines(char const *s, char c)
{
	unsigned int	nlines;
	unsigned int	i;

	nlines = 0;
	if (s[0] != c && s[0] != '\0')
		nlines = 1;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c && s[i+1] != '\0' && s[i+1] != c)
			nlines++;
		i++;
	}
	return (nlines);
}
/*
char	**ft_split(char const *s, char c)
{
	int		*sizes;

	if (s == NULL)
		return (NULL);
	sizes = tab_sizes(s, c);

	free(sizes)
	return (tab);
}
*/
	
int	main(int argv, char **argc)
{
	char const	*s = argc[1];
	char		c;
	unsigned int	n;
	int			*tab;

	argv = 0;
	c = ' ';
	n = nlines(s, c);
	printf("nlines = %u\n", n);
	tab = sizes_lines(s, c, n);	
	unsigned int i;
	i = 0;
	while (i <= n)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	return (0);
}
