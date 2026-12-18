/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:00:57 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/10 10:17:28 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	swap_stack(t_stack *stack)
{
	if (!stack)
		return ;
	if (stack->next == stack)
		return ;
	ft_swap(&stack->nb, &stack->next->nb);
}

void	ft_sa(t_stack *stack_a, t_bench *bench)
{
	swap_stack(stack_a);
	write (1, "sa\n", 3);
	bench->sa++;
}

void	ft_sb(t_stack *stack_b, t_bench *bench)
{
	swap_stack(stack_b);
	write (1, "sb\n", 3);
	bench->sb++;
}

void	ft_ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	swap_stack(stack_a);
	swap_stack(stack_b);
	write (1, "ss\n", 3);
	bench->ss++;
}
