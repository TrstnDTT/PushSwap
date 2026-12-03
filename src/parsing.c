/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:13:41 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/02 19:13:41 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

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