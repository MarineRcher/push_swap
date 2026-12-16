/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:41:51 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/16 15:54:55 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	check_position(int count, int max_pos)
{
	if (max_pos >= count / 2)
		return (1);
	else
		return (0);
}
void    simple_algorithm(t_stack *stack)
{
    t_stack *i;
    int	max_nb;
    int	max_pos;
    int  count;

    i = stack->next;
    max_nb = stack->nb;
    max_pos = 0;
    count = 1;
    while (i != stack)
    {
	    if (i->nb > max_nb)
	    {
		    max_nb = i->nb;
		    max_pos = count;
	    }
	    count ++;
	    i = i->next;
    }
    while (max_pos != 0)
    {
	    if (check_position(count, max_pos))
	    {
		    ft_rra(&stack);
		    max_pos++;
		    if (max_pos == count)
			    max_pos = 0;
	    }
	    else
	    {
		    ft_ra(&stack);
		    max_pos--;
	    }
    }
    ft_pushb();
    count --;
}
