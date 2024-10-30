/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 11:24:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/27 14:02:44 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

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

unsigned int	fill_tab(char *tabi, char const *s, char c, unsigned int j)
{
	unsigned int	k;
	unsigned int	l;

	while (s[j] == c)
		j++;
	if (s[j] != '\0')
	{
		k = j;
		while (s[j] != c || s[j] == '\0')
			j++;
		tabi = malloc(sizeof(char) * (j - k + 1));
		if (!tabi)
			return (0);
		l = 0;
		while (k != j)
			tabi[l++] = s[k++];
		tabi[l] = '\0';
	}
	return (j);
}



void	ft_free(char **tab, unsigned int i)
{
	unsigned int	a;

	a = 0;
	while (a < i)
	{
		free(tab[i]);
		a++;
	}
	free(tab);
}

char	**ft_split(char const *s, char c)
{
	unsigned int	nlines;
	unsigned int	i;
	unsigned int	j;
	char			**tab;

	if (s == NULL)
		return (NULL);
	nlines = ft_nlines(s, c);
	tab = malloc(sizeof(char *) * (nlines + 1));
	if (!tab)
		return (NULL);
	i = 0;
	j = 0;
	while (i < nlines)
	{
		j = fill_tab(tab[i], s, c, j);
		if (j == 0)
		{
			ft_free(tab, i - 1);
			return (NULL);
		}
		i++;
	}
	tab[nlines] = NULL;
	return (tab);
}
