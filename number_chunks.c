/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_chunks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:47:37 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/28 16:47:38 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	number_chunks(int size)
{
	int	num;

	num = 0;
	if (size <= 10)
		num = 2;
	else if (size <= 100)
		num = size / 10 + 1;
	else if (size <= 500)
		num = size / 25;
	else
		num = size / 50;
	return (num);
}
