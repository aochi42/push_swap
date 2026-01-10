/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_push_value(t_stack *stack, int value)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		exit(1);
	node->value = value;
	node->index = -1;
	node->next = stack->top;
	stack->top = node;
	stack->size++;
}

int	is_sorted(t_stack *a)
{
	t_node	*cur;

	cur = a->top;
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

static void	sort_values(int *arr, int count)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < count - 1)
	{
		j = i + 1;
		while (j < count)
		{
			if (arr[i] > arr[j])
			{
				tmp = arr[i];
				arr[i] = arr[j];
				arr[j] = tmp;
			}
			j++;
		}
		i++;
	}
}

static void	set_indices(t_stack *a, int *sorted, int count)
{
	t_node	*cur;
	int		i;

	cur = a->top;
	while (cur)
	{
		i = 0;
		while (i < count)
		{
			if (sorted[i] == cur->value)
			{
				cur->index = i;
				break ;
			}
			i++;
		}
		cur = cur->next;
	}
}

void	assign_indices(t_stack *a, int *values, int count)
{
	int	*iarr;
	int	i;

	iarr = (int *)malloc(sizeof(int) * count);
	if (!iarr)
		exit(1);
	i = 0;
	while (i < count)
	{
		iarr[i] = values[i];
		i++;
	}
	sort_values(iarr, count);
	set_indices(a, iarr, count);
	free(iarr);
}
