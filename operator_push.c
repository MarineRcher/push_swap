/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operator_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mama <mama@student.42lyon.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:58:38 by marriche          #+#    #+#             */
/*   Updated: 2026/12/17 22:04:55 by mama             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_push(t_stack **stack_1, t_stack **stack_2)
{
	t_stack	*node;

	node = *stack_1;
	if (node->next == node)
		*stack_1 = NULL;
	else
	{
		node->previous->next = node->next;
		node->next->previous = node->previous;
		*stack_1 = node->next;
	}
	ft_lst_add_front(stack_2, node);
}


void	pa(t_stack **a, t_stack **b)
{
	t_stack	*last_b;

	if (!b)
		return ;
	ft_push(a, b);
	write (1, "pa\n", 3)
	bench->pa++;
}
void	pb(t_stack **a, t_stack **b)
{
	t_stack	*last_a;

	if (!a)
		return ;
	ft_push(b, a);
	write (1, "pb\n", 3)
	bench->pb++;
}
