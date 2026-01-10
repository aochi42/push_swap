/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_stack(t_stack *s)
{
	s->top = NULL;
	s->size = 0;
}

static void	fill_stack(t_stack *a, int *values, int count)
{
	int	i;

	i = count - 1;
	while (i >= 0)
	{
		stack_push_value(a, values[i]);
		i--;
	}
}

static void	sort_if_needed(t_stack *a, t_stack *b, int *values, int count)
{
	if (is_sorted(a))
		return ;
	assign_indices(a, values, count);
	if (count <= 5)
		sort_small(a, b);
	else
		sort_radix(a, b);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		*values;
	int		count;

	if (argc == 1)
		return (0);
	values = NULL;
	count = 0;
	if (!parse_args(argc, argv, &values, &count))
		print_error_and_exit();
	init_stack(&a);
	init_stack(&b);
	fill_stack(&a, values, count);
	sort_if_needed(&a, &b, values, count);
	free(values);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
