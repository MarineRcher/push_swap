/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:49:40 by marriche          #+#    #+#             */
/*   Updated: 2026/12/16 16:24:27 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(int argc, char *argv[])
{
	t_args	*args;

	if (argc > 1)
	{
		args = ft_parse_args(argc, argv);
		if (!args)
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		else
			// Appel d'une fonction qui va choisir l'algo
			// dans cette fonction on choisit adaptive
			// / simple / medium / complex en fonction de t_args.option
			// si adaptive appeler disorder pour savoir quel algo
			ft_free_args(args);
	}
	return (1);
}
