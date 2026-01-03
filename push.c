/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 11:23:49 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/26 11:23:50 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	pa(int *stack_a, int *stack_b, int *lena, int *lenb)
{
	int	i;
	int	temp;

	if (*lenb <= 0)
		return ;
	temp = stack_b[0];
	i = *lena;
	while (i > 0)
	{
		stack_a[i] = stack_a[i - 1];
		i--;
	}
	stack_a[0] = temp;
	i = 0;
	while (i < *lenb - 1)
	{
		stack_b[i] = stack_b[i + 1];
		i++;
	}
	(*lena)++;
	(*lenb)--;
	write(1, "pa\n", 3);
}

void	pb(int *stack_a, int *stack_b, int *lena, int *lenb)
{
	int	i;
	int	temp;

	if (*lena <= 0)
		return ;
	temp = stack_a[0];
	i = *lenb;
	while (i > 0)
	{
		stack_b[i] = stack_b[i - 1];
		i--;
	}
	stack_b[0] = temp;
	i = 0;
	while (i < *lena - 1)
	{
		stack_a[i] = stack_a[i + 1];
		i++;
	}
	(*lenb)++;
	(*lena)--;
	write(1, "pb\n", 3);
}
