/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:20:28 by marriche          #+#    #+#             */
/*   Updated: 2026/12/17 17:39:56 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include <stdlib.h>

void	ft_free_buckets(int **tab, size_t size)
{
	size_t	i;

	i = 0;
	while (i <= size)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static void	ft_free_stack(t_stack **stack)
{
	t_stack	*last;
	t_stack	*temp;

	if (!stack)
		return ;
	if (*stack != NULL)
	{
		last = *stack;
		while (last->next != *stack)
		{
			temp = last->next;
			free(last);
			last = temp;
		}
		free(last);
	}
	free(stack);
}

void	ft_free_args(t_args *args)
{
	if (!args)
		return ;
	if (args->a)
		ft_free_stack(args->a);
	if (args->b)
		ft_free_stack(args->b);
	free(args);
}

int	ft_check_value_is_int(char *str)
{
	size_t	i;
	long	nb;
	int		sign;

	i = 0;
	sign = 1;
	nb = 0;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		nb = nb * 10 + str[i] - '0';
		i++;
	}
	if ((nb * sign) < -2147483648 || (nb * sign) > 2147483647)
		return (0);
	return (1);
}

int	ft_is_dupplication_nb_stack(t_stack **stack)
{
	t_stack *last;
    t_stack *other;

    if (stack == NULL || *stack == NULL)
        return (0);
    last = *stack;
    while (last->next != *stack)
    {
        other = last->next;
        while (other != *stack)
        {
            if (last->nb == other->nb)
                return (0);
            other = other->next;
        }
        last = last->next;
    }
    return (1);
}
