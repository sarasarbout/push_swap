/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 09:12:18 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/26 20:05:24 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	sa(int *stack_a, int length)
{
	int	swap;

	if (length < 2)
		return ;
	swap = stack_a[0];
	stack_a[0] = stack_a[1];
	stack_a[1] = swap;
	write(1, "sa\n", 3);
}

void	sb(int *stack_b, int length)
{
	int	swap;

	if (length < 2)
		return ;
	swap = stack_b[0];
	stack_b[0] = stack_b[1];
	stack_b[1] = swap;
	write(1, "sb\n", 3);
}
