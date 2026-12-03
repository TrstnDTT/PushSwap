/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:31:02 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/02 14:31:02 by tdecober         ###   ########.fr       */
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

void pa(t_node **a, t_node **b)
{
	push(b, a);
	write(1, "pa\n", 3);
}

void pb(t_node **a, t_node **b)
{
	push(a, b);
	write(1, "pb\n", 3);
}