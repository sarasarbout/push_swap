/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:45:16 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 16:45:17 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	count_numbers(int ac, char **argv)
{
	int		i;
	int		count;
	char	**split;
	int		k;

	i = 1;
	count = 0;
	while (i < ac)
	{
		split = ft_split(argv[i], ' ');
		k = 0;
		while (split[k])
		{
			count++;
			free(split[k]);
			k++;
		}
		free(split);
		i++;
	}
	return (count);
}
