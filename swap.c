/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:00:57 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/09 17:22:25 by marjcher         ###   ########lyon.fr   */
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

void	ft_sa(t_stack *stack)
{
	swap_stack();
	write (1, "sa\n", 3);
}

void	ft_sb(t_stack *stack)
{
	swap_stack();
	write (1, "sb\n", 3);
}

void	ft_ss(t_stack *stack)
{
	swap_stack();
	swap_stack();
	write (1, "ss\n", 3);
}
