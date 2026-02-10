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

void	sa(t_node **stack_a)
{
	t_node	*node_1;
	t_node	*node_2;

	node_1 = *stack_a;
	node_2 = (*stack_a)->next;
	node_1->next = node_2->next;
	node_2->next = node_1;
	*stack_a = node_2;
	write(1, "sa\n", 3);
}

void	sb(t_node **stack_b)
{
	t_node	*node_1;
	t_node	*node_2;

	node_1 = *stack_b;
	node_2 = (*stack_b)->next;
	node_1->next = node_2->next;
	node_2->next = node_1;
	*stack_b = node_2;
	write(1, "sb\n", 3);
}

void	ss(t_node **stack_a, t_node **stack_b)
{
	t_node	*node_1;
	t_node	*node_2;

	node_1 = *stack_a;
	node_2 = (*stack_a)->next;
	node_1->next = node_2->next;
	node_2->next = node_1;
	*stack_a = node_2;
	node_1 = *stack_b;
	node_2 = (*stack_b)->next;
	node_1->next = node_2->next;
	node_2->next = node_1;
	*stack_b = node_2;
	write(1, "ss\n", 3);
}

void	pa(t_node **stack_a, t_node **stack_b)
{
	t_node	*node_b;

	node_b = *stack_b;
	if (*stack_b)
	{
		*stack_b = node_b->next;
		node_b->next = *stack_a;
		*stack_a = node_b;
		write(1, "pa\n", 3);
	}
}

void	pb(t_node **stack_a, t_node **stack_b)
{
	t_node	*node_a;

	node_a = *stack_a;
	if (*stack_a)
	{
		*stack_a = node_a->next;
		node_a->next = *stack_b;
		*stack_b = node_a;
		write(1, "pb\n", 3);
	}
}
