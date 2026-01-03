/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 20:36:19 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/31 20:36:20 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	check_error(int argc, char **argv)
{
	long	nums[100000];
	int		i;
	int		count;

	i = 1;
	count = 0;
	while (i < argc)
	{
		count = process_argument(argv[i], nums, count);
		i++;
	}
	check_duplicates(nums, count);
}
