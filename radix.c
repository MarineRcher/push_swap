/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:45 by marriche          #+#    #+#             */
/*   Updated: 2026/12/15 18:17:13 by marriche         ###   ########lyon.fr   */
=======
/*   By: mama <mama@student.42lyon.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:45 by marriche          #+#    #+#             */
/*   Updated: 2026/12/17 21:57:30 by mama             ###   ########lyon.fr   */
>>>>>>> mar/radix
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_get_rank(t_stack **stack, t_stack *node)
{
	t_stack	*other;
	int		rank;

	rank = 0;
	other = (*stack)->next;
	if (node->nb > (*stack)->nb)
		rank++;
	while (other != *stack)
	{
		if (node->nb > other->nb)
			rank++;
		other = other->next;
	}
	return (rank);
}

void	ft_assign_index(t_stack **stack)
{
	t_stack	*current;

	if (!stack || !*stack)
		return ;
	current = *stack;
	while (current->next != *stack)
	{
		current->index = ft_get_rank(stack, current);
		current = current->next;
	}
	current->index = ft_get_rank(stack, current);
}

int	ft_get_max_size(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
<<<<<<< HEAD
	while ((bits >> max) != 0)
=======
	while ((max >> bits) != 0)
>>>>>>> mar/radix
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
<<<<<<< HEAD
				pa(a, b);
=======
				ra(a, b);
>>>>>>> mar/radix
			else
				pb(a, b);
			i++;
		}
<<<<<<< HEAD
		pa(a, b);
=======
		while (*b)
			pa(a, b);
>>>>>>> mar/radix
		j++;
	}
}
