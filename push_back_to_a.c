/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_back_to_a.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:46:17 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 16:46:22 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	push_back_to_a(int *stack_a, int *stack_b, int *size_a, int *size_b)
{
	int	max_pos;
	int	moves;

	while (*size_b > 0)
	{
		max_pos = find_max_position(stack_b, *size_b);
		if (max_pos <= *size_b / 2)
		{
			moves = max_pos;
			while (moves-- > 0)
				rb(stack_b, *size_b);
		}
		else
		{
			moves = *size_b - max_pos;
			while (moves-- > 0)
				rrb(stack_b, *size_b);
		}
		pa(stack_a, stack_b, size_a, size_b);
	}
}
