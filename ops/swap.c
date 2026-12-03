/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:30:33 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 16:23:40 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void swap(t_node **stack)
{
	t_node *first;
	t_node *second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void sa(t_stacks *s)
{
	swap(&s->a);
	s->sa++;
	write(1, "sa\n", 3);
}

void sb(t_stacks *s)
{
	swap(&s->b);
	s->sb++;
	write(1, "sb\n", 3);
}

void ss(t_stacks *s)
{
	swap(&s->a);
	swap(&s->b);
	s->ss++;
	write(1, "ss\n", 3);
}