/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:45:53 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/31 17:33:41 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static void	parse_input(int ac, char **argv, int *stack_a)
{
	int		i;
	int		j;
	int		k;
	char	**split;

	i = 1;
	j = 0;
	while (i < ac)
	{
		split = ft_split(argv[i], ' ');
		k = 0;
		while (split[k])
		{
			stack_a[j++] = ft_atoi(split[k]);
			free(split[k]);
			k++;
		}
		free(split);
		i++;
	}
}

static void	which_sort(int *stack_a, int *stack_b, int sizea, int sizeb)
{
	if (sizea == 2)
		sort_two(stack_a, sizea);
	else if (sizea == 3)
		sort_three(stack_a, sizea);
	else if (sizea == 4)
		sort_four(stack_a, stack_b, sizea, sizeb);
	else if (sizea == 5)
		sort_five(stack_a, stack_b, sizea, sizeb);
	else
		sort_large(stack_a, stack_b, &sizea, &sizeb);
}

int	main(int ac, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	sizea;
	int	sizeb;

	if (ac < 2)
		return (0);
	sizeb = 0;
	sizea = count_numbers(ac, argv);
	check_error(ac, argv);
	stack_a = malloc(sizeof(int) * sizea);
	parse_input(ac, argv, stack_a);
	if (is_sorted(stack_a, sizea))
	{
		free(stack_a);
		return (0);
	}
	stack_b = malloc(sizeof(int) * sizea);
	which_sort(stack_a, stack_b, sizea, sizeb);
	free(stack_a);
	free(stack_b);
	return (0);
}
