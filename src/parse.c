/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayaka <ayaka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 19:04:37 by ayaka             #+#    #+#             */
/*   Updated: 2026/01/06 19:04:37 by ayaka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	append_value(int **arr, int *cap, int *len, int value)
{
	int	*new_arr;
	int	i;
	int	new_cap;

	if (*len >= *cap)
	{
		new_cap = 16;
		if (*cap > 0)
			new_cap = *cap * 2;
		new_arr = (int *)malloc(sizeof(int) * new_cap);
		if (!new_arr)
			return (0);
		i = 0;
		while (i < *len)
		{
			new_arr[i] = (*arr)[i];
			i++;
		}
		free(*arr);
		*arr = new_arr;
		*cap = new_cap;
	}
	(*arr)[*len] = value;
	(*len)++;
	return (1);
}

static int	read_number(const char **s, int *out)
{
	int			sign;
	long long	value;
	long long	limit;

	sign = 1;
	if (**s == '+' || **s == '-')
	{
		if (**s == '-')
			sign = -1;
		(*s)++;
	}
	if (!is_digit(**s))
		return (0);
	value = 0;
	limit = 2147483647LL;
	if (sign == -1)
		limit = 2147483648LL;
	while (**s && is_digit(**s))
	{
		value = value * 10 + (**s - '0');
		if (value > limit)
			return (0);
		(*s)++;
	}
	*out = (int)(value * sign);
	return (1);
}

static int	parse_string(const char *s, int **arr, int *cap, int *len)
{
	int	value;
	int	has_token;

	has_token = 0;
	while (*s)
	{
		while (*s && is_space(*s))
			s++;
		if (!*s)
			break ;
		has_token = 1;
		if (!read_number(&s, &value))
			return (0);
		if (!append_value(arr, cap, len, value))
			return (0);
		if (*s && !is_space(*s))
			return (0);
	}
	return (has_token);
}

static int	has_duplicates(int *values, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (values[i] == values[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	parse_args(int argc, char **argv, int **values, int *count)
{
	int	*arr;
	int	len;
	int	cap;
	int	i;

	arr = NULL;
	len = 0;
	cap = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '\0')
		{
			free(arr);
			return (0);
		}
		if (!parse_string(argv[i], &arr, &cap, &len))
		{
			free(arr);
			return (0);
		}
		i++;
	}
	if (len == 0 || has_duplicates(arr, len))
	{
		free(arr);
		return (0);
	}
	*values = arr;
	*count = len;
	return (1);
}
