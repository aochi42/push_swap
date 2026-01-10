/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f'
		|| c == '\r');
}

int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

void	write_str(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	write(1, s, len);
}

void	print_error_and_exit(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	free_stack(t_stack *stack)
{
	t_node	*cur;
	t_node	*next;

	cur = stack->top;
	while (cur)
	{
		next = cur->next;
		free(cur);
		cur = next;
	}
	stack->top = NULL;
	stack->size = 0;
}
