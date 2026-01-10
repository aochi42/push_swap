/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	first = a->top->value;
	second = a->top->next->value;
	third = a->top->next->next->value;
	if (first > second && second < third && first < third)
		op_sa(a, 1);
	else if (first > second && second > third)
	{
		op_sa(a, 1);
		op_rra(a, 1);
	}
	else if (first > second && second < third && first > third)
		op_ra(a, 1);
	else if (first < second && second > third && first < third)
	{
		op_sa(a, 1);
		op_ra(a, 1);
	}
	else if (first < second && second > third && first > third)
		op_rra(a, 1);
}

static int	min_index_pos(t_stack *a)
{
	int		min_index;
	int		pos;
	int		min_pos;
	t_node	*cur;

	min_index = 2147483647;
	pos = 0;
	min_pos = 0;
	cur = a->top;
	while (cur)
	{
		if (cur->index < min_index)
		{
			min_index = cur->index;
			min_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	return (min_pos);
}

static void	rotate_to_pos(t_stack *a, int pos)
{
	int	size;

	size = a->size;
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			op_ra(a, 1);
	}
	else
	{
		while (pos++ < size)
			op_rra(a, 1);
	}
}

static void	push_min_to_b(t_stack *a, t_stack *b)
{
	int	pos;

	pos = min_index_pos(a);
	rotate_to_pos(a, pos);
	op_pb(a, b, 1);
}

void	sort_small(t_stack *a, t_stack *b)
{
	if (a->size == 2)
	{
		if (!is_sorted(a))
			op_sa(a, 1);
		return ;
	}
	if (a->size == 3)
	{
		sort_three(a);
		return ;
	}
	while (a->size > 3)
		push_min_to_b(a, b);
	sort_three(a);
	while (b->size > 0)
		op_pa(a, b, 1);
}
