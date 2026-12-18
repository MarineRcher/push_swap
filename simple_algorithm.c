/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:41:51 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/17 10:13:36 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int		check_position(int count, int min_pos)
{
	if (min_pos >= count / 2)
		return (1);
	else
		return (0);
}

void	restore_stack_a(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_b)
		ft_pusha(stack_a, stack_b);
}

void	move_min_to_top(t_stack **stack_a, int min_pos, int count)
{
	if (!*stack_a)
		return;
	while (min_pos != 0)
    {    
		if (check_position(count, min_pos))
	    {
		    ft_rra(stack_a);
		    min_pos++;
		    if (min_pos == count)
			    min_pos = 0;
	    }
	    else
	    {
		    ft_ra(stack_a);
		    min_pos--;
	    }
    }
}

void    simple_algorithm(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *i;
    int	min_nb;
    int	min_pos;
    int  count;

	while (*stack_a)
    {	
		min_pos = 0;
		min_nb = (*stack_a)->nb;
		count = 1;
		i = (*stack_a)->next;
		while (i != *stack_a)
    	{
	    	if (i->nb < min_nb)
	    	{
		    	min_nb = i->nb;
		    	min_pos = count;
	    	}
	    	count ++;
	    	i = i->next;
    	}	
		move_min_to_top(stack_a, min_pos, count);
		ft_pushb(stack_a, stack_b);
	}
	restore_stack_a(stack_a, stack_b);
}
