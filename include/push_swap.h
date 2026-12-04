/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:18:15 by tdecober          #+#    #+#             */
/*   Updated: 2026/12/04 16:43:11 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
}   t_node;

typedef struct s_stacks
{
	t_node	*a;
	t_node	*b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_stacks;

void	sa(t_stacks *s);
void	sb(t_stacks *s);
void	ss(t_stacks *s);
void	pa(t_stacks *s);
void	pb(t_stacks *s);
void	ra(t_stacks *s);
void	rb(t_stacks *s);
void	rr(t_stacks *s);
void	rra(t_stacks *s);
void	rrb(t_stacks *s);
void	rrr(t_stacks *s);
int		is_num(char *str);
long	ft_atol(char *str);
void	free_stack(t_node **stack);
t_node	*new_node(int value);
void	add_back(t_node **lst, t_node *new);
int		has_duplicate(t_node *stack, int value);
int     is_in_range(long n);
int		parse_args(int argc, char **argv, int start, t_node **a);
int     parse_flags(int argc, char **argv, int *strategy, int *bench);
int		is_sorted(t_stacks *s);
void	sort(t_stacks *s, int strategy);
int		stack_size(t_node *stack);
int		smallest_pos(t_node *stack);
void	simple_sort(t_stacks *s);
void	sort_three(t_stacks *s);

#endif