/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_min_pos.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:46:46 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 22:36:16 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	find_min_position(int *stack_a, int sizea)
{
	int	i;
	int	min_index;
	int	min_value;

	i = 1;
	min_value = stack_a[0];
	min_index = 0;
	while (i < sizea)
	{
		if (stack_a[i] < min_value)
		{
			min_value = stack_a[i];
			min_index = i;
		}
		i++;
	}
	return (min_index);
}

int	find_max_position(int *stack_b, int size_b)
{
	int	max_pos;
	int	i;

	max_pos = 0;
	i = 1;
	while (i < size_b)
	{
		if (stack_b[i] > stack_b[max_pos])
			max_pos = i;
		i++;
	}
	return (max_pos);
}
