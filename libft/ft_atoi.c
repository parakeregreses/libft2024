/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/19 13:16:36 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/19 13:20:38 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlen_atoi(char *str, int i)
{
	int	j;

	j = i;
	while ('0' <= str[j] && str[j] <= '9')
	{
		j++;
	}
	return (j);
}

int	ft_pow10(int n)
{
	int	i;
	int	res;

	res = 1;
	i = 1;
	while (i++ <= n)
	{
		res = res * 10;
	}
	return (res);
}

int	ft_atoi(char *str)
{
	int	i;
	int	neg;
	int	res;
	int	len;

	res = 0;
	i = 0;
	neg = 0;
	while (str[i] == ' ' || (9 <= str[i] && str[i] <= 13))
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			neg++;
		i++;
	}
	len = ft_strlen_atoi(str, i);
	while ('0' <= str[i] && str[i] <= '9')
	{
		res = res + (str[i] - '0') * ft_pow10(len - i - 1);
		i++;
	}
	if (neg % 2 != 0)
		res = -res;
	return (res);
}

int atoi(const char *nptr)
{
}
