/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(t_stack *a)
{
	int		max_index;
	int		bits;
	t_node	*cur;

	max_index = 0;
	cur = a->top;
	while (cur)
	{
		if (cur->index > max_index)
			max_index = cur->index;
		cur = cur->next;
	}
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	j;
	int	size;

	size = a->size;
	j = 0;
	while (j < size)
	{
		if (((a->top->index >> bit) & 1) == 1)
			op_ra(a, 1);
		else
			op_pb(a, b, 1);
		j++;
	}
	while (b->size > 0)
		op_pa(a, b, 1);
}

void	sort_radix(t_stack *a, t_stack *b)
{
	int	bits;
	int	i;

	bits = max_bits(a);
	i = 0;
	while (i < bits)
	{
		radix_pass(a, b, i);
		i++;
	}
}
