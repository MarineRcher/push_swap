/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:45 by marriche          #+#    #+#             */
/*   Updated: 2026/12/15 18:17:13 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_assign_index(t_stack **stack)
{
	t_stack	*current;
	t_stack	*other;
	int		index;

	current = *stack;
	while (current->next != *stack)
	{
		index = 0;
		other = *stack;
		while (other->next != *stack)
		{
			if (current->nb > other->nb)
				index++;
			other = other->next;
		}
		if (current->nb > other->nb)
			index++;
		current->index = index;
	}
	index = 0;
	other = *stack;
	while (other->next != *stack)
	{
		if (current->nb > other->nb)
			index++;
		other = other->next;
	}
	if (current->nb > other->nb)
		index++;
	current->index = index;
}

int	ft_get_max_size(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
	while ((bits >> max) != 0)
		bits++;
	return (bits);
}

void	ft_complex_algorithm(t_stack **a, t_stack **b)
{
	int		size;
	int		bits;
	size_t	j;
	size_t	i;

	j = 0;
	size = ft_stack_size(a);
	bits = ft_get_max_size(size);
	while (j < bits)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> i) & 1) == 1)
				pa(a, b);
			else
				pb(a, b);
			i++;
		}
		pa(a, b);
		j++;
	}
}
