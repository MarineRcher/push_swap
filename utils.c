/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:19:56 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/18 11:26:30 by marriche         ###   ########lyon.fr   */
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
	ft_add_back(stack, new);
	*stack = new;
}

size_t	ft_stack_size(t_stack **stack)
{
	t_stack	*lst;
	size_t	size;

	if (!stack || !*stack)
		return (0);
	lst = *stack;
	size = 1;
	if (!lst->next)
		return (size);
	while (lst->next != *stack)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}
void	ft_add_back(t_stack **head, t_stack *new_node)
{
	t_stack	*last;

	if (!head)
		return ;
	if (*head == NULL)
	{
		new_node->next = new_node;
		new_node->previous = new_node;
		*head = new_node;
		return ;
	}
	last = (*head)->previous;
	last->next = new_node;
	new_node->previous = last;
	new_node->next = *head;
	(*head)->previous = new_node;
}
t_stack	*ft_new_node(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (node == NULL)
		return(NULL);
	node->nb = nb;
	node->next = NULL;
	node->previous = NULL;
	return (node);
}
