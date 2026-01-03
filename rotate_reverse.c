/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_reverse.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarasarbout <sarasarbout@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 09:11:40 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/26 11:22:52 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	rra(int *stack_a, int lena)
{
	int	temp;
	int	i;

	if (lena <= 1)
		return ;
	temp = stack_a[lena - 1];
	i = lena - 1;
	while (i > 0)
	{
		stack_a[i] = stack_a[i - 1];
		i--;
	}
	stack_a[0] = temp;
	write(1, "rra\n", 4);
}

void	rrb(int *stack_b, int lenb)
{
	int	temp;
	int	i;

	if (lenb <= 1)
		return ;
	temp = stack_b[lenb - 1];
	i = lenb - 1;
	while (i > 0)
	{
		stack_b[i] = stack_b[i - 1];
		i--;
	}
	stack_b[0] = temp;
	write(1, "rrb\n", 4);
}
