/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operator_reverse_rotate.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mama <mama@student.42lyon.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:41:05 by marriche          #+#    #+#             */
/*   Updated: 2026/12/17 22:12:28 by mama             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_reverse_rotate(t_stack **stack)
{
	if (!*stack)
		return ;
	*stack = (*stack)->previous;
}
void	rra(t_stack **a)
{
	ft_reverse_rotate(a);
	write (1, "rra\n", 4);
	bench->rra++;
}

void	rrb(t_stack **b)
{
	ft_reverse_rotate(b);
	write (1, "ra\n", 3);
	bench->rrb++;
}

void	rrr(t_stack **a, t_stack **b)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	write (1, "rrr\n", 4);
	bench->rrr++;
}
