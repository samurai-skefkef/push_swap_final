/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soamraou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 12:13:20 by soamraou          #+#    #+#             */
/*   Updated: 2026/02/10 12:35:19 by soamraou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	within_range(t_node *a, int limit)
{
	while (a)
	{
		if (a->index < limit)
			return (a->index);
		a = a->next;
	}
	return (-1);
}

int	def_chunk(int size)
{
	int	chunk;

	if (size <= 100)
		chunk = 20;
	else
		chunk = size / 9;
	return (chunk);
}

void	push_chunks(t_node **a, t_node **b, int chunk)
{
	int	limit;
	int	dist;
	int	index;

	limit = chunk;
	while (*a)
	{
		index = within_range(*a, limit);
		if (index == -1)
		{
			limit += chunk;
			continue ;
		}
		dist = distance_to_index(*a, index);
		if (dist <= stack_size(*a) / 2)
			while ((*a)->index != index)
				ra(a);
		else
			while ((*a)->index != index)
				rra(a);
		pb(a, b);
		if (limit > chunk && index <= (limit +(limit - chunk)) / 2)
			rb(b);
	}
}

int	find_max_index(t_node *b)
{
	int	max;

	max = b->index;
	while (b)
	{
		if (b->index > max)
			max = b->index;
		b = b->next;
	}
	return (max);
}

void	push_back(t_node **a, t_node **b)
{
	int	max;
	int	dist;

	while (*b)
	{
		max = find_max_index(*b);
		dist = distance_to_index(*b, max);
		if (dist <= stack_size(*b) / 2)
			while ((*b)->index != max)
				rb(b);
		else
			while ((*b)->index != max)
				rrb(b);
		pa(a, b);
	}
}
