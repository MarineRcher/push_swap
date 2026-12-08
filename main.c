/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:49:40 by marriche          #+#    #+#             */
/*   Updated: 2026/12/08 13:03:42 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

#include <stdio.h>

int	main(int argc, char *argv[])
{
	t_args	*args;
	if (argc > 1)
	{
		args = ft_parse_args(argc, argv);
		if (!args)
			ft_putstr_fd("Error\n", 2);
		else
		{
			printf("%d\n", args->as_bench_option);
		}
	}
	return (1);
}
