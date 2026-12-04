/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:11:42 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/04 16:50:20 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void simple_sort(t_stacks *s)
{
    int pos;
    int size;
    
    while(stack_size(s->a) > 3)
    {
        size = stack_size(s->a);
        pos = smallest_pos(s->a);
        if (pos <= size / 2)
        {
            while (pos != 0)
            {
                ra(s);
                pos--;
            }
        }
        else
        {
            while (pos != size)
            {
                rra(s);
                pos++;
            }
        }
        pb(s);
    }
    sort_three(s);
    while(s->b)
        pa(s);
}

int smallest_pos(t_node *stack)
{
	int	cur_small;
	int	i;
	int index;
	t_node *node;

	index = 0;
	i = 0;
	node = stack;
	cur_small = node->value;
	while(node)
	{
		if (cur_small > node->value)
		{
			cur_small = node->value;
			index = i;
		}
		i++;
		node = node->next;
	}
	return (index);
}