/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:47:59 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 16:48:00 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ra(int *stack_a, int lena)
{
	int	temp;
	int	i;

	if (lena <= 1)
		return ;
	i = 0;
	temp = stack_a[0];
	while (i < lena - 1)
	{
		stack_a[i] = stack_a[i + 1];
		i++;
	}
	stack_a[lena - 1] = temp;
	write(1, "ra\n", 3);
}

void	rb(int *stack_b, int lenb)
{
	int	temp;
	int	i;

	if (lenb <= 1)
		return ;
	i = 0;
	temp = stack_b[0];
	while (i < lenb - 1)
	{
		stack_b[i] = stack_b[i + 1];
		i++;
	}
	stack_b[lenb - 1] = temp;
	write(1, "rb\n", 3);
}
