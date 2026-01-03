/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_min_max.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 09:30:07 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 17:18:57 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	get_chunk_min(int *original_stack, int size, int chunk_num)
{
	int	*sorted;
	int	chunks_size;
	int	min;
	int	i;

	sorted = malloc(sizeof(int) * size);
	if (!sorted)
		return (0);
	i = 0;
	while (i < size)
	{
		sorted[i] = original_stack[i];
		i++;
	}
	sort_array(sorted, size);
	chunks_size = elements_chunks(size);
	min = sorted[chunk_num * chunks_size];
	free(sorted);
	return (min);
}

int	get_chunk_max(int *original_stack, int size, int chunk_num)
{
	int	*sorted;
	int	chunks_number;
	int	chunks_size;
	int	max;
	int	i;

	sorted = malloc(sizeof(int) * size);
	if (!sorted)
		return (0);
	i = 0;
	while (i < size)
	{
		sorted[i] = original_stack[i];
		i++;
	}
	sort_array(sorted, size);
	chunks_number = number_chunks(size);
	chunks_size = elements_chunks(size);
	if (chunk_num == chunks_number - 1)
		max = sorted[size - 1];
	else
		max = sorted[(chunk_num + 1) * chunks_size - 1];
	free(sorted);
	return (max);
}

int	is_in_chunk(int value, int min, int max)
{
	if (value >= min && value <= max)
		return (1);
	return (0);
}
