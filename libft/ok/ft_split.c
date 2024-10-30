/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 11:24:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/27 12:45:48 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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

char	**fill_tab(char **tab, char const *s, char c, unsigned int nlines)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;
	unsigned int	l;

	i = 0;
	j = 0;
	while (s[j] != '\0' && i < nlines)
	{
		while (s[j] == c)
			j++;
		if (s[j] != c)
		{
			k = j;
			while (s[j] != c || s[j] == '\0')
				j++;
			tab[i] = malloc(sizeof(char) * (j - k + 1));
			l = 0;
			while (k != j)
				tab[i][l++] = s[k++];
			tab[i++][l] = '\0';
		}
	}
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	unsigned int	nlines;
	char			**tab;

	if (s == NULL)
		return (NULL);
	nlines = ft_nlines(s, c);
	tab = malloc(sizeof(char *) * (nlines + 1));
	if (!tab)
		return (NULL);
	tab = fill_tab(tab, s, c, nlines);
	tab[nlines] = NULL;
	return (tab);
}
