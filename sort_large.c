/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:47:28 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/29 18:02:22 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	sort_large(int *stack_a, int *stack_b, int *size_a, int *size_b)
{
	push_chunks_b(stack_a, stack_b, size_a, size_b);
	push_back_to_a(stack_a, stack_b, size_a, size_b);
}
