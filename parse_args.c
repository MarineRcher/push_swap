/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:56:41 by marriche          #+#    #+#             */
/*   Updated: 2026/12/18 11:18:33 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include <stdlib.h>

static int	ft_select_option(char *option, t_args **args)
{
	if (ft_strncmp(option, "--simple", ft_strlen("--simple")) == 0)
	{
		(*args)->option = simple;
		return (1);
	}
	else if (ft_strncmp(option, "--medium", ft_strlen("--medium")) == 0)
	{
		(*args)->option = medium;
		return (1);
	}
	else if (ft_strncmp(option, "--complex", ft_strlen("--complex")) == 0)
	{
		(*args)->option = complex;
		return (1);
	}
	else if (ft_strncmp(option, "--adaptive", ft_strlen("--adaptive")) == 0)
	{
		(*args)->option = adaptive;
		return (1);
	}
	return (0);
}

static int	ft_parse_options(int argc, char *argv[], t_args **args)
{
	int		i;
	int		count_options;

	i = 1;
	count_options = 0;
	(*args)->as_bench_option = 0;
	while (i < argc)
	{
		if (ft_select_option(argv[i], args))
			count_options++;
		else if (ft_strncmp(argv[i], "--bench", ft_strlen("--bench")) == 0)
			(*args)->as_bench_option = 1;
		else
		{
			if (count_options > 1)
				return (-1);
			return (i);
		}
		i++;
	}
	if (count_options > 1)
		return (-1);
	return (i);
}

static t_stack	**ft_allocate_stack_b(t_stack **a)
{
	size_t	size;
	t_stack	**b;

	size = ft_stack_size(a);
	b = malloc(sizeof(t_stack *));
	if (b == NULL)
		return (NULL);
	*b = malloc(size * sizeof(t_stack));
	if (*b == NULL)
		return (NULL);
	return (b);
}

static t_stack	**ft_parse_stack(int start_stack, int argc, char *argv[])
{
	t_stack	**a;
	t_stack	*temp;

	a = malloc(sizeof(t_stack *));
	if (a == NULL)
		return (NULL);
	*a = NULL;
	while (start_stack < argc)
	{
		if (!ft_check_value_is_int(argv[start_stack]))
			return (NULL);
		temp = ft_new_node(ft_atoi(argv[start_stack]));
		if (temp == NULL)
			return (NULL);
		ft_add_back(a, temp);
		start_stack++;
	}
	if (!ft_is_dupplication_nb_stack(a))
		return (NULL);
	return (a);
}


t_args	*ft_parse_args(int argc, char *argv[])
{
	t_args	*args;
	int		count_options;

	args = malloc(1 * sizeof(t_args));
	if (args == NULL)
		return (NULL);
	count_options = ft_parse_options(argc, argv, &args);
	if (count_options == -1 || count_options > 3)
	{
		ft_free_args(args);
		return (NULL);
	}
	args->a = ft_parse_stack(count_options, argc, argv);
	if (args->a == NULL)
	{
		ft_free_args(args);
		return (NULL);
	}
	args->b = ft_allocate_stack_b(args->a);
	if (args->b == NULL)
	{
		ft_free_args(args);
		return (NULL);
	}
	return (args);
}

