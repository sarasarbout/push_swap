/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 09:11:19 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/31 20:58:31 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int	ft_parse(char *str, int *sign)
{
	int	i;

	i = 0;
	*sign = 1;
	while (str[i] == ' ' || (str[i] > 9 && str[i] < 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			*sign = -1;
		i++;
		if (str[i] == '-' || str[i] == '+')
		{
			write(2, "Error\n", 6);
			exit(1);
		}
	}
	if (!(str[i] >= '0' && str[i] <= '9'))
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	return (i);
}

int	ft_atoi(char *str)
{
	int		i;
	int		sign;
	long	result;

	result = 0;
	i = ft_parse(str, &sign);
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		if ((sign == 1 && result > 2147483647) || (sign == -1
				&& result > 2147483648))
		{
			write(2, "Error\n", 6);
			free(str);
			exit(1);
		}
		i++;
	}
	if (str[i] != '\0')
	{
		write(2, "Error\n", 6);
		free(str);
		exit(1);
	}
	return ((int)(result * sign));
}
