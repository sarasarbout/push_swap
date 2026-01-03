/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_chunks_b.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 21:38:02 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 22:52:29 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int	*get_sorted_copy(int *stack, int size)
{
	int	*copy;
	int	i;

	copy = malloc(sizeof(int) * size);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < size)
	{
		copy[i] = stack[i];
		i++;
	}
	sort_array(copy, size);
	return (copy);
}

static void	process_position(int *a, int *b, int *sizes, int pos)
{
	int	moves;

	if (pos <= sizes[0] / 2)
	{
		moves = pos;
		while (moves-- > 0)
			ra(a, sizes[0]);
	}
	else
	{
		moves = sizes[0] - pos;
		while (moves-- > 0)
			rra(a, sizes[0]);
	}
	pb(a, b, &sizes[0], &sizes[1]);
}

static void	push_current_chunk(int *a, int *b, int *sizes,
		struct s_chunk_data chunk)
{
	int	elements_left;
	int	pos;

	elements_left = 1;
	while (elements_left && sizes[0] > 0)
	{
		elements_left = 0;
		pos = 0;
		while (pos < sizes[0])
		{
			if (is_in_chunk(a[pos], chunk.min, chunk.max))
			{
				elements_left = 1;
				process_position(a, b, sizes, pos);
				break ;
			}
			pos++;
		}
	}
}

void	push_chunks_b(int *stack_a, int *stack_b, int *size_a, int *size_b)
{
	int					*sorted;
	struct s_chunk_data	chunk;
	int					chunks;
	int					sizes[2];

	sorted = get_sorted_copy(stack_a, *size_a);
	if (!sorted)
		return ;
	chunks = number_chunks(*size_a);
	sizes[0] = *size_a;
	sizes[1] = *size_b;
	chunk.chunk_index = 0;
	while (chunk.chunk_index < chunks)
	{
		chunk.min = get_chunk_min(sorted, *size_a, chunk.chunk_index);
		chunk.max = get_chunk_max(sorted, *size_a, chunk.chunk_index);
		push_current_chunk(stack_a, stack_b, sizes, chunk);
		chunk.chunk_index++;
	}
	*size_a = sizes[0];
	*size_b = sizes[1];
	free(sorted);
}
