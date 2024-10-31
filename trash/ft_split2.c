/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 11:24:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/24 09:44:33 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	*sizes_lines(char const *s, char c, unsigned int nlines)
{
	int				*sizes;
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	sizes = malloc(sizeof(int) * nlines);
	if (!sizes)
		return (NULL);
	i = 0;
	j = 0;
	k = 0;
	while (s[i] == c)
		i++;
	while (s[i] != '\0' && j < nlines)
	{
		if (s[i] == c && s[i - 1] != c)
		{
			sizes[j++] = k;
			k = 0;
		}
		if (s[i] != c)
			k++;
		i++;
	}
	if (j < nlines)
		sizes[j] = k;
	return (sizes);
}

unsigned int	ft_nlines(char const *s, char c)
{
	unsigned int	nlines;
	unsigned int	i;

	nlines = 0;
	if (s[0] != c && s[0] != '\0')
		nlines = 1;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c && s[i + 1] != '\0' && s[i + 1] != c)
			nlines++;
		i++;
	}
	return (nlines);
}

char	**fill_tab(char **tab, char const *s, char c)
{
	unsigned int i;
	unsigned int j;

	i = 0;
	j = 0;
	while (s[i] == c)
		i++;
	while (s[i] != '\0')
	{
        if (s[i] == c && s[i - 1] != c)
            j++;
        if (s[i] != c)
			tab[j][i] = s[i];
		i++;
    }   
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	int				*sizes;
	unsigned int	nlines;
	char			**tab;
	unsigned int	i;

	if (s == NULL)
		return (NULL);
	nlines = ft_nlines(s, c);
	sizes = sizes_lines(s, c, nlines);
	tab = malloc(sizeof(char *) * (nlines + 1));
	if (!tab)
		return (NULL);
	i = 0;
	while (i < nlines)
	{
		tab[i] = malloc(sizeof(char) * (sizes[i] + 1));
		i++;
	}
	tab = fill_tab(tab, s, c);
	tab[nlines] = NULL;
	free(sizes);
	return (tab);
}
	
int	main(int argv, char **argc)
{
	char const	*s = argc[1];
	char		c;
	char		**tab;

	argv = 0;
	c = ' ';
	tab = ft_split(s, c);
	int i = 0;
	while (tab[i] != NULL)
	{
		printf("%s", tab[i]);
		i++;
	}
	return (0);
}
