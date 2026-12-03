/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:31:02 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 16:29:39 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void push(t_node **src, t_node **dest)
{
	t_node *node;

	if (!*src)
		return ;
	node = *src;
	*src = node->next;
	node->next = *dest;
	*dest = node;
}

void pa(t_stacks *s)
{
	push(&s->b, &s->a);
	s->pa++;
	write(1, "pa\n", 3);
}

void pb(t_stacks *s)
{
	push(&s->a, &s->b);
	s->pb++;
	write(1, "pb\n", 3);
}