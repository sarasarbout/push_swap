/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   detect_errors.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:45:26 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/31 20:53:55 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static void	helper(char **tok, int *j)
{
	if (tok[*j][0] == '\0' || ((tok[*j][0] == '+' || tok[*j][0] == '-')
			&& tok[*j][1] == '\0'))
	{
		free_array(tok);
		write(1, "Error\n", 6);
		exit(1);
	}
}

void	check_token_validity(char **tok)
{
	int	j;
	int	i;

	j = 0;
	while (tok[j])
	{
		helper(tok, &j);
		i = 0;
		if (tok[j][i] == '+' || tok[j][i] == '-')
			i++;
		while (tok[j][i])
		{
			if (tok[j][i] < '0' || tok[j][i] > '9')
			{
				free_array(tok);
				write(2, "Error\n", 6);
				exit(1);
			}
			i++;
		}
		j++;
	}
}

int	process_argument(char *arg, long *nums, int count)
{
	char	**tok;
	int		j;

	tok = ft_split(arg, ' ');
	if (!tok || !tok[0])
	{
		free_array(tok);
		write(1, "Error\n", 6);
		exit(1);
	}
	check_token_validity(tok);
	j = 0;
	while (tok[j])
	{
		nums[count++] = ft_atoi(tok[j]);
		j++;
	}
	free_array(tok);
	return (count);
}

void	check_duplicates(long *nums, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (nums[i] == nums[j])
			{
				write(1, "Error\n", 6);
				exit(1);
			}
			j++;
		}
		i++;
	}
}
