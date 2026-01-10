/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate_stack(t_stack *s)
{
	t_node	*prev;
	t_node	*last;

	if (!s || s->size < 2)
		return ;
	prev = NULL;
	last = s->top;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = s->top;
	s->top = last;
}

void	op_rra(t_stack *a, int print)
{
	if (a && a->size >= 2)
	{
		rev_rotate_stack(a);
		if (print)
			write_str("rra\n");
	}
}

void	op_rrb(t_stack *b, int print)
{
	if (b && b->size >= 2)
	{
		rev_rotate_stack(b);
		if (print)
			write_str("rrb\n");
	}
}

void	op_rrr(t_stack *a, t_stack *b, int print)
{
	int	did;

	did = 0;
	if (a && a->size >= 2)
	{
		rev_rotate_stack(a);
		did = 1;
	}
	if (b && b->size >= 2)
	{
		rev_rotate_stack(b);
		did = 1;
	}
	if (print && did)
		write_str("rrr\n");
}
