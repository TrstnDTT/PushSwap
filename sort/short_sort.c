/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   short_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:06:22 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/04 16:37:25 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void sort_two(t_stacks *s)
{
	sa(s);
}

/*
3 numbers possibilites

first possibily
stack a = 3, 2, 1
ra
sa

second possibility
stack a = 2, 3, 1
rra

third possibility
stack a = 1, 3, 2
rra
sa

4th possibility
stack a = 2, 1, 3
sa

5th possibility
stack = 3, 1, 2
ra

6th possibility
is sorted already
*/

// step 1: push the biggest to the bottom, step 2: fix the top two
void	sort_three(t_stacks *s)
{
	int	first;
	int	second;
	int	third;

	first = s->a->value;
	second = s->a->next->value;
	third = s->a->next->next->value;
	if (first > second && first > third)
		ra(s);
	else if (second > first && second > third)
		rra(s);
	if (s->a->value > s->a->next->value)
		sa(s);
}

int is_sorted(t_stacks *s)
{
	t_node *node;

	node = s->a;
	while(node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}
int stack_size(t_node *stack)
{
	int	i;

	i = 0;
	if (!stack)
		return (0);
	while (stack)
    {
		i++;
		stack = stack->next;
	}
	return (i);
}

void sort(t_stacks *s, int strategy)
{
    int	size;

    size = stack_size(s->a);
    if (size == 2)
        sort_two(s);
    else if (size == 3)
        sort_three(s);
	else if (strategy == SIMPLE)
		simple_sort(s);
	// else if (strategy == MEDIUM)
	// 	medium_sort(s);
	// else if (strategy == COMPLEX)
	// 	complex_sort(s);
	// else if (strategy == ADAPTIVE)
	// 	adaptive_sort(s);
}
