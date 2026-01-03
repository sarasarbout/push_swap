/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   elements_chunks.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sarasarbout <sarasarbout@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 09:11:10 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/26 09:37:37 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	elements_chunks(int size)
{
	int	how;
	int	chunks;

	how = 0;
	chunks = number_chunks(size);
	how = (size + number_chunks(size) - 1) / chunks;
	return (how);
}
