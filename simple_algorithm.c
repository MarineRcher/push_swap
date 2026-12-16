/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:41:51 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/16 11:18:17 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	check_position(int count, int size, int max_nb)
{
	if (count >= size / 2)
		ft_reverse_rotate();
	else
		ft_rotate();
}
void    simple_algorithm(t_stack *stack, int size)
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
		i = i->next;
	}
	count ++;
    }
    check_position()
}
