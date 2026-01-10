/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;

int					parse_args(int argc, char **argv, int **values, int *count);
int					is_sorted(t_stack *a);
void				free_stack(t_stack *stack);
void				stack_push_value(t_stack *stack, int value);

void				assign_indices(t_stack *a, int *values, int count);

void				op_sa(t_stack *a, int print);
void				op_sb(t_stack *b, int print);
void				op_ss(t_stack *a, t_stack *b, int print);
void				op_pa(t_stack *a, t_stack *b, int print);
void				op_pb(t_stack *a, t_stack *b, int print);
void				op_ra(t_stack *a, int print);
void				op_rb(t_stack *b, int print);
void				op_rr(t_stack *a, t_stack *b, int print);
void				op_rra(t_stack *a, int print);
void				op_rrb(t_stack *b, int print);
void				op_rrr(t_stack *a, t_stack *b, int print);

void				sort_small(t_stack *a, t_stack *b);
void				sort_radix(t_stack *a, t_stack *b);

void				print_error_and_exit(void);
int					is_space(char c);
int					is_digit(char c);
void				write_str(const char *s);

#endif
