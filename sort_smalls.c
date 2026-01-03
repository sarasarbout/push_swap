/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 11:24:57 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 22:42:56 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	sort_two(int *stack_a, int lena)
{
	if (lena != 2)
		return ;
	if (stack_a[0] > stack_a[1])
		sa(stack_a, lena);
}

void	sort_three(int *a, int size)
{
	if (size != 3)
		return ;
	if (a[0] > a[1] && a[1] < a[2] && a[0] < a[2])
		sa(a, size);
	else if (a[0] > a[1] && a[1] > a[2])
	{
		sa(a, size);
		rra(a, size);
	}
	else if (a[0] > a[1] && a[1] < a[2] && a[0] > a[2])
		ra(a, size);
	else if (a[0] < a[1] && a[1] > a[2] && a[0] < a[2])
	{
		sa(a, size);
		ra(a, size);
	}
	else if (a[0] < a[1] && a[1] > a[2] && a[0] > a[2])
		rra(a, size);
}

void	sort_four(int *stack_a, int *stack_b, int sizea, int sizeb)
{
	int	min_pos;
	int	count;

	if (is_sorted(stack_a, sizea))
		return ;
	min_pos = find_min_position(stack_a, sizea);
	if (min_pos <= sizea / 2)
	{
		while (min_pos-- > 0)
			ra(stack_a, sizea);
	}
	else
	{
		count = sizea - min_pos;
		while (count-- > 0)
			rra(stack_a, sizea);
	}
	pb(stack_a, stack_b, &sizea, &sizeb);
	sort_three(stack_a, sizea);
	pa(stack_a, stack_b, &sizea, &sizeb);
}

void	sort_five(int *stack_a, int *stack_b, int sizea, int sizeb)
{
	int	i;
	int	min_pos;
	int	count;

	if (is_sorted(stack_a, sizea))
		return ;
	i = 0;
	while (i < 2)
	{
		min_pos = find_min_position(stack_a, sizea);
		if (min_pos <= sizea / 2)
			while (min_pos-- > 0)
				ra(stack_a, sizea);
		else
		{
			count = sizea - min_pos;
			while (count-- > 0)
				rra(stack_a, sizea);
		}
		pb(stack_a, stack_b, &sizea, &sizeb);
		i++;
	}
	sort_three(stack_a, sizea);
	while (sizea-- > 0)
		pa(stack_a, stack_b, &sizea, &sizeb);
}
