/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
}

void	op_sa(t_stack *a, int print)
{
	if (a && a->size >= 2)
	{
		swap_stack(a);
		if (print)
			write_str("sa\n");
	}
}

void	op_sb(t_stack *b, int print)
{
	if (b && b->size >= 2)
	{
		swap_stack(b);
		if (print)
			write_str("sb\n");
	}
}

void	op_ss(t_stack *a, t_stack *b, int print)
{
	int	did;

	did = 0;
	if (a && a->size >= 2)
	{
		swap_stack(a);
		did = 1;
	}
	if (b && b->size >= 2)
	{
		swap_stack(b);
		did = 1;
	}
	if (print && did)
		write_str("ss\n");
}
