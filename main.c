/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:49:40 by marriche          #+#    #+#             */
/*   Updated: 2026/12/11 17:24:50 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

#include <stdio.h>

int	main(int argc, char *argv[])
{
	t_args	*args;
	t_stack	*head;
	t_stack	*lst;

	if (argc > 1)
	{
		args = ft_parse_args(argc, argv);
		if (!args)
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		else
		{
			head = *(args->a);
			lst = head->next;
			printf("%d\n", (head->nb));
			while (lst != head)
			{
				printf("%d\n", (lst->nb));
				lst = lst->next;
			}
			ft_free_args(args);
		}
	}
	return (1);
}
