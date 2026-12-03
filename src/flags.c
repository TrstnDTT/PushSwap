/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:31 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:05 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

//Prendre les premiers flag en compte pour voir le tri demandé et si le user veut un benchmark
// J'ai mis des macros dans le .h pour pouvoir écrire SIMPLE a la place de mettre 1 pour s'y retrouver plus facilement
int	parse_flags(int argc, char **argv, int *strategy, int *bench)
{
	int	counter;
	
	counter = 1;
	while (counter < argc && argv[counter][0] == '-' && argv[counter][1] == '-')
	{
		if (!ft_strcmp(argv[counter], "--bench"))
			*bench = 1;
		else if (!ft_strcmp(argv[counter], "--simple"))
			*strategy = SIMPLE;
		else if (!ft_strcmp(argv[counter], "--medium"))
			*strategy = MEDIUM;
		else if (!ft_strcmp(argv[counter], "--complex"))
			*strategy = COMPLEX;
		else if (!ft_strcmp(argv[counter], "--adaptive"))
			*strategy = ADAPTIVE;
		else
			return (0);
		counter++;
	}
	return (counter);
}
