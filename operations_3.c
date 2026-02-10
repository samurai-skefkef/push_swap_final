/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soamraou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 14:29:45 by soamraou          #+#    #+#             */
/*   Updated: 2026/02/10 11:19:24 by soamraou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrr(t_node **stack_a, t_node **stack_b)
{
	t_node	*tmp;
	t_node	*before_tmp;

	tmp = *stack_a;
	while (tmp->next)
	{
		before_tmp = tmp;
		tmp = tmp->next;
	}
	tmp->next = *stack_a;
	*stack_a = tmp;
	before_tmp->next = NULL;
	tmp = *stack_b;
	while (tmp->next)
	{
		before_tmp = tmp;
		tmp = tmp->next;
	}
	tmp->next = *stack_b;
	*stack_b = tmp;
	before_tmp->next = NULL;
	write(1, "rrr\n", 4);
}
