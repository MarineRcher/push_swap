/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:41:51 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/16 11:09:48 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

check_position()
{

}
void    simple_algorithm(t_stack *stack, int size)
{
    t_stack *i;
    int	max_nb;
    int	max_pos;
    size_t  count;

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
		i = i->next;
	}
	count ++;
    }
    if (count >= size / 2)
    {
	    while (i != stack)
		    ft_reverse_rotate(i, j);
    }
    else
    {
	    while (i != stack)
		    ft_rotate(i, j);
    }
}
