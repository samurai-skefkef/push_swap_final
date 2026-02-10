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

void	ra(t_node **stack_a)
{
	t_node	*tmp;
	t_node	*first_node;

	tmp = *stack_a;
	first_node = *stack_a;
	while (tmp->next)
		tmp = tmp->next;
	*stack_a = first_node->next;
	first_node->next = tmp->next;
	tmp->next = first_node;
	write(1, "ra\n", 3);
}

void	rb(t_node **stack_b)
{
	t_node	*tmp;
	t_node	*first_node;

	tmp = *stack_b;
	first_node = *stack_b;
	while (tmp->next)
		tmp = tmp->next;
	*stack_b = first_node->next;
	first_node->next = tmp->next;
	tmp->next = first_node;
	write (1, "rb\n", 3);
}

void	rr(t_node **stack_a, t_node **stack_b)
{
	t_node	*tmp;
	t_node	*first_node;

	tmp = *stack_a;
	first_node = *stack_a;
	while (tmp->next)
		tmp = tmp->next;
	*stack_a = first_node->next;
	first_node->next = tmp->next;
	tmp->next = first_node;
	tmp = *stack_b;
	first_node = *stack_b;
	while (tmp->next)
		tmp = tmp->next;
	*stack_b = first_node->next;
	first_node->next = tmp->next;
	tmp->next = first_node;
	write (1, "rr\n", 3);
}

void	rra(t_node **stack_a)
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
	write(1, "rra\n", 4);
}

void	rrb(t_node **stack_b)
{
	t_node	*tmp;
	t_node	*before_tmp;

	tmp = *stack_b;
	while (tmp->next)
	{
		before_tmp = tmp;
		tmp = tmp->next;
	}
	tmp->next = *stack_b;
	*stack_b = tmp;
	before_tmp->next = NULL;
	write(1, "rrb\n", 4);
}
