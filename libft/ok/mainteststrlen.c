/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainteststrlen.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 18:04:34 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/14 18:05:44 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>
#include "libft.h"
#include <string.h>

int	main(void)
{
	const char	*s;

	s = "Lionel est si \n beau !!!";
	printf("%zu\n", ft_strlen(s));
	printf("%zu\n", strlen(s));
	return (0);
}
