/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operator_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:58:38 by marriche          #+#    #+#             */
/*   Updated: 2026/12/14 14:40:02 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_a(t_stack **a, t_stack **b)
{
	t_stack	*last_b;

	if (!b)
		return ;
	ft_lst_add_front(a, *b);
	last_b = ft_return_last_node(b);
	last_b->next = (*b)->next;
	(*b)->next->previous = last_b;
}
void	ft_push_b(t_stack **a, t_stack **b)
{
	t_stack	*last_a;

	if (!a)
		return ;
	ft_lst_add_front(b, *a);
	last_a = ft_return_last_node(a);
	last_a->next = (*a)->next;
	(*a)->next->previous = last_a;
}
