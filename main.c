/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:49:40 by marriche          #+#    #+#             */
/*   Updated: 2026/12/15 09:47:21 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

#include <stdio.h>
#include <stdlib.h>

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
			// args->b = malloc(sizeof(t_stack *));
			// t_stack *s = *(args->b);
			// int size = ft_stack_size(args->a);
			// while (size > 0)
			// {
			// 	s = ft_new_node(0);
			// 	ft_add_back(args->b,s);
			// 	size--;
			// }
			// ft_push_a(args->a, args->b);
			// head = *(args->a);
			// lst = head->next;
			// printf("%d\n", (head->nb));
			// // while (lst != head)
			// // {
			// // 	printf("%d\n", (lst->nb));
			// // 	lst = lst->next;
			// // }
			ft_free_args(args);
		}
	}
	return (1);
}
