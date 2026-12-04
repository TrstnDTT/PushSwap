/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:22:33 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/04 20:09:00 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "include/push_swap.h"
#include <stdio.h>

//debug only
// stderr is unbuffered, so it lines up with the ops written to stdout
static void	print_stack(char *name, t_node *cur)
{
	fprintf(stderr, "  %s:", name);
	while (cur)
	{
		fprintf(stderr, " %d", cur->value);
		cur = cur->next;
	}
	fprintf(stderr, "\n");
}

static void	print_debug(char *title, t_stacks *s)
{
	fprintf(stderr, "== %s ==\n", title);
	print_stack("a", s->a);
	print_stack("b", s->b);
	fprintf(stderr, "  ops: %d\n", s->sa + s->sb + s->ss + s->pa + s->pb
		+ s->ra + s->rb + s->rr + s->rra + s->rrb + s->rrr);
}

void init_stacks(t_stacks *s)
{
	s->a = NULL;
	s->b = NULL;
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
	init_stacks(&s);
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
	if (is_sorted(&s))
	{
		free_stack(&s.a);
		free_stack(&s.b);
		return (0);
	}
	print_debug("before", &s);
	sort(&s, strategy);
	print_debug("after", &s);
	// c juste pour print/test ca donc on s'en blc
	free_stack(&s.a);
	free_stack(&s.b);
	return (0);
}