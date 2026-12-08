/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:56:41 by marriche          #+#    #+#             */
/*   Updated: 2026/12/08 13:55:19 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include <stdlib.h>

static int	ft_parse_options(int argc, char *argv[], t_args **args)
{
	int		i;

	i = 1;
	(*args)->as_bench_option = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--simple", ft_strlen(argv[i])) == 0)
			(*args)->option = simple;
		else if (ft_strncmp(argv[i], "--medium", ft_strlen(argv[i])) == 0)
			(*args)->option = medium;
		else if (ft_strncmp(argv[i], "--complex", ft_strlen(argv[i])) == 0)
			(*args)->option = complex;
		else if (ft_strncmp(argv[i], "--adaptive", ft_strlen(argv[i])) == 0)
			(*args)->option = adaptive;
		else if (ft_strncmp(argv[i], "--bench", ft_strlen(argv[i])) == 0)
			(*args)->as_bench_option = 1;
		else
			return (-1);
		i++;
	}
	return (i);
}

t_args	*ft_parse_args(int argc, char *argv[])
{
	t_args	*args;
	int		i;

	args = malloc(1 * sizeof(t_args));
	if (args == NULL)
		return (NULL);
	i = ft_parse_options(argc, argv, &args);
	if (i == -1 || i > 2)
	{
		free(args);
		return (NULL);
	}
	return (args);
}
