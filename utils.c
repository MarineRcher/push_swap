/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:19:56 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/14 14:34:09 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

void	ft_swap(int *na, int *nb)
{
	int	temp;

	temp = *na;
	*na = *nb;
	*nb = temp;
}

t_stack	*ft_return_last_node(t_stack **stack)
{
	t_stack	*last;

	if (stack == NULL)
		return (NULL);
	last = *stack;
	while (last->next != *stack)
		last = last->next;
	return (last);
}

void	ft_lst_add_front(t_stack **stack, t_stack *new)
{
	t_stack	*last_node;

	last_node = ft_return_last_node(stack);
	new->next = *stack;
	(*stack)->previous = new;
	*stack = new;
	last_node->next = new;
	new->previous = last_node;
}

size_t	ft_stack_size(t_stack **stack)
{
	t_stack	*lst;
	size_t	size;

	lst = *stack;
	size = 1;
	while (lst->next != *stack)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}
