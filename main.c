/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:22:33 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/03 16:49:22 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/push_swap.h"
#include <stdio.h>

void init_stacks(t_stacks *s)
{
	s->sa = 0;
	s->sb = 0;
	s->ss = 0;
	s->pa = 0;
	s->pb = 0;
	s->rra = 0;
	s->rrb = 0;
	s->rrr = 0;
	s->ra = 0;
	s->rb = 0;
	s->rr = 0;
}
int main(int argc, char **argv)
{
	t_stacks	s;
	int			start;
	int			strategy;
	int			bench;

	bench = 0;
	strategy = 0;
	s.a = NULL;
	s.b = NULL;
	start = parse_flags(argc, argv, &strategy, &bench);//esperluette pour envoyer l'adresse elle meme de la variable et la modifier dans la fonction
	if (start == 0)// on check si y'a bien quelque chose apres le nom du program
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (start == argc)// si start argc ca veut dire que y'a ques des flags donc on return juste 0 pas de mess d'erreur
		return (0);
	// on tape direct a son adresse en envoyant l'addresse de la stack a donc en faisant le if ca la rempli également
	if (!parse_args(argc, argv, start, &s.a))
	{
		free_stack(&s.a);
		write(2, "Error\n", 6);
		return (0);
	}
	// c juste pour print/test ca donc on s'en blc
	free_stack(&s.a);
	free_stack(&s.b);
	return (0);
}