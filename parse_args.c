/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:56:41 by marriche          #+#    #+#             */
/*   Updated: 2026/12/11 17:37:06 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include <stdlib.h>

static int	ft_parse_options(int argc, char *argv[], t_args **args)
{
	int		i;
	int		count_options;

	i = 1;
	count_options = 0;
	(*args)->as_bench_option = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--simple", ft_strlen(argv[i])) == 0)
		{
			(*args)->option = simple;
			count_options++;
		}
		else if (ft_strncmp(argv[i], "--medium", ft_strlen(argv[i])) == 0)
		{
			(*args)->option = medium;
			count_options++;
		}
		else if (ft_strncmp(argv[i], "--complex", ft_strlen(argv[i])) == 0)
		{
			(*args)->option = complex;
			count_options++;
		}
		else if (ft_strncmp(argv[i], "--adaptive", ft_strlen(argv[i])) == 0)
		{
			(*args)->option = adaptive;
			count_options++;
		}
		else if (ft_strncmp(argv[i], "--bench", ft_strlen(argv[i])) == 0)
			(*args)->as_bench_option = 1;
		else
		{
			if (count_options > 1)
				return (-1);
			return (i);
		}
		i++;
	}
	if (count_options > 1)
		return (-1);
	return (i);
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

static t_stack	*ft_new_node(int nb)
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

static void	ft_add_back(t_stack **head, t_stack *new_node)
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

static int	ft_check_value_is_int(char *str)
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

static int	ft_is_dupplication_nb_stack(t_stack **stack)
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

static t_stack	**ft_parse_stack(int start_stack, int argc, char *argv[])
{
	t_stack	**a;
	t_stack	*temp;

	a = malloc(sizeof(t_stack *));
	if (a == NULL)
		return (NULL);
	*a = NULL;
	while (start_stack < argc)
	{
		if (!ft_check_value_is_int(argv[start_stack]))
			return (NULL);
		temp = ft_new_node(ft_atoi(argv[start_stack]));
		if (temp == NULL)
			return (NULL);
		ft_add_back(a, temp);
		start_stack++;
	}
	if (!ft_is_dupplication_nb_stack(a))
		return (NULL);
	return (a);
}


t_args	*ft_parse_args(int argc, char *argv[])
{
	t_args	*args;
	int		count_options;

	args = malloc(1 * sizeof(t_args));
	if (args == NULL)
		return (NULL);
	count_options = ft_parse_options(argc, argv, &args);
	if (count_options == -1 || count_options > 3)
	{
		ft_free_args(args);
		return (NULL);
	}
	args->a = ft_parse_stack(count_options, argc, argv);
	if (args->a == NULL)
	{
		ft_free_args(args);
		return (NULL);
	}
	return (args);
}

