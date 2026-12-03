/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:31:43 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 16:30:14 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void rotate(t_node **stack)
{
	t_node *first;
	t_node *last;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	first->next = NULL;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
}

void ra(t_stacks *s)
{
	rotate(&s->a);
	s->ra++;
	write(1, "ra\n", 3);
}

void rb(t_stacks *s)
{
	rotate(&s->b);
	s->rb++;
	write(1, "rb\n", 3);
}

void rr(t_stacks *s)
{
	rotate(&s->a);
	rotate(&s->b);
	s->rr++;
	write(1, "rr\n", 3);
}