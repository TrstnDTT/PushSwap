/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:22:33 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/02 16:22:33 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/push_swap.h"
#include <stdio.h>

int is_in_range(long n)
{
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	return (1);
}

int main(int argc, char **argv)
{
	long n;
	size_t i;
	t_node *node;

	i = 2;
	if (argc < 3)
	{
		printf("not enough args");
		return (0);
	}
	while (i < argc)
	{
		if (!is_num)
			return (printf("Error\n"));
		n = argv[i];
		if (!is_in_range(n))
			return(printf("Error\n"));
		if (has_duplicate(node, n))
			return(printf("Error\n"));
		node = new_node(n);
		node = node->next;
	}
	return (0);
}
