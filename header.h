/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sasarbou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 16:46:56 by sasarbou          #+#    #+#             */
/*   Updated: 2025/12/31 20:29:31 by sasarbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_chunk_data
{
	int	min;
	int	max;
	int	chunk_index;
}		t_chunk_data;
int		process_argument(char *arg, long *nums, int count);
void	check_token_validity(char **tok);
void	check_duplicates(long *nums, int count);
void	free_array(char **arr);
int		find_max_position(int *stack_b, int size_b);
int		count_numbers(int ac, char **argv);
void	sort_large(int *stack_a, int *stack_b, int *size_a, int *size_b);
int		is_sorted(int *arr, int size);
void	sort_array(int *tab, int size);
int		elements_chunks(int size);
void	rra(int *stack_a, int lena);
void	sort_array(int *tab, int size);
void	ra(int *stack_a, int lena);
void	sa(int *stack_a, int length);
void	sort_three(int *a, int size);
void	pb(int *stack_a, int *stack_b, int *lena, int *lenb);
int		number_chunks(int size);
int		get_chunk_min(int *stack_a, int size, int chunk_num);
int		get_chunk_max(int *stack_a, int size, int chunk_num);
int		is_in_chunk(int value, int min, int max);
void	push_chunks_b(int *stack_a, int *stack_b, int *size_a, int *size_b);
void	sb(int *stack_b, int length);
void	rrb(int *stack_b, int lenb);
void	rb(int *stack_b, int lenb);
void	pa(int *stack_a, int *stack_b, int *lena, int *lenb);
void	push_back_to_a(int *stack_a, int *stack_b, int *size_a, int *size_b);
int		ft_atoi(char *str);
char	**ft_split(char const *s, char c);
void	sort_two(int *stack_a, int lena);
void	check_error(int argc, char **argv);
int		find_min_position(int *stack_a, int sizea);
void	sort_four(int *stack_a, int *stack_b, int sizea, int sizeb);
void	sort_five(int *stack_a, int *stack_b, int sizea, int sizeb);

#endif
