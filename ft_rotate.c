/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:24:14 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/16 11:32:07 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	rotate_stack(t_stack **stack)
{
	if (!*stack)
		return;
	*stack = (*stack)->next;
}

void	ft_ra(t_stack **stack_a, t_bench *bench)
{
	rotate_stack(stack_a);
	write (1, "ra\n", 3);
	bench->ra++;
}

void	ft_rb(t_stack **stack_b, t_bench *bench)
{
	rotate_stack(stack_b);
	write (1, "rb\n", 3);
	bench->rb++;
}

void	ft_rr(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	rotate_stack(stack_a);
	rotate_stack(stack_b);
	write (1, "rr\n", 3);
	bench->rr++;
}
