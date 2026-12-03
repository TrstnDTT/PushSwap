/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:13:41 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:21 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
//jregarde si ca rentre bien dans un int
int is_in_range(long n)
{
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	return (1);
}

int is_num(char *str)
{
	size_t i;

	i = 0;
	if (str[0] == '-' || str[0] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

long ft_atol(char *str)
{
	int sign;
	long nb;
	int i;

	sign = 1;
	i = 0;
	nb = 0;
	if (str[0] == '-' || str[0] == '+')
	{
		if (str[0] == '-')
			sign = -sign;
		i++;
	}
	while (str[i])
	{
		nb = nb * 10 + (str[i] - '0');
		i++;
		if (nb * sign > INT_MAX || nb * sign < INT_MIN)
			return (nb * sign);
	}
	return (nb * sign);
}
//la je parse les numéros après le start c ou commences les nombres donc le counter dans le fichier flags.c correspond au start
int	parse_args(int argc, char **argv, int start, t_node **a)
{
	int		i;
	long	value;
	t_node	*new;

	i = start;
	while (i < argc)
	{
		if (!is_num(argv[i]))
			return (0);
		value = ft_atol(argv[i]);
		if (!is_in_range(value))
			return (0);
		if (has_duplicate(*a, value))
			return (0);
		new = new_node(value);
		if (!new)
			return (0);
		add_back(a, new);
		i++;
	}
	return (1);
}
