/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   maintest.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 18:05:56 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/16 11:32:31 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>
#include "libft.h"

int	main(void)
{
	int	i;

	i = 0;
	while (i < 150)
	{
		if (tolower(i) != ft_tolower(i))
		{
			printf("%d, ", i);
			printf("%d\n", tolower(i));
		}
		i++;
	}
	printf("fin");
	return (0);
}
