/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_stack(t_stack *s)
{
	t_node	*first;
	t_node	*last;

	if (!s || s->size < 2)
		return ;
	first = s->top;
	s->top = first->next;
	first->next = NULL;
	last = s->top;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	op_ra(t_stack *a, int print)
{
	if (a && a->size >= 2)
	{
		rotate_stack(a);
		if (print)
			write_str("ra\n");
	}
}

void	op_rb(t_stack *b, int print)
{
	if (b && b->size >= 2)
	{
		rotate_stack(b);
		if (print)
			write_str("rb\n");
	}
}

void	op_rr(t_stack *a, t_stack *b, int print)
{
	int	did;

	did = 0;
	if (a && a->size >= 2)
	{
		rotate_stack(a);
		did = 1;
	}
	if (b && b->size >= 2)
	{
		rotate_stack(b);
		did = 1;
	}
	if (print && did)
		write_str("rr\n");
}
