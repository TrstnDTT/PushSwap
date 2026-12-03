/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:33:07 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/02 14:33:07 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void reverse(t_node **stack)
{
	t_node *last;
	t_node *before_last;

	before_last = *stack;
	if (!*stack || !(*stack)->next)
		return ;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void rra(t_node **a)
{
	reverse(a);
	write(1, "rra\n", 4);
}

void rrb(t_node **b)
{
	reverse(b);
	write(1, "rrb\n", 4);
}

void rrr(t_node **a, t_node **b)
{
	reverse(a);
	reverse(b);
	write(1, "rrr\n", 4);
}