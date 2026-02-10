/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soamraou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 12:13:20 by soamraou          #+#    #+#             */
/*   Updated: 2026/02/10 12:15:20 by soamraou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_stack(t_node **a, t_node **b)
{
	int	size;
	int	chunk;

	size = stack_size(*a);
	if (size <= 1)
		return ;
	else if (size == 2 && (*a)->index > (*a)->next->index)
		sa(a);
	else if (size == 3)
		sort_3(a);
	else if (size == 4)
		sort_4(a, b);
	else if (size <= 5)
		sort_5(a, b);
	else
	{
		chunk = def_chunk(size);
		push_chunks(a, b, chunk);
		push_back(a, b);
	}
}
