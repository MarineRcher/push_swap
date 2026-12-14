/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:41:51 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/14 09:41:56 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */


void    simple_algorithm(t_stack *stack, int size)
{
    t_stack *i;
    t_stack *j;
    size_t  count;
    i = stack;
    j = i->next;
    count = 1;
    while (i->next != stack)
    {
        count++;
        if (i->nb > j->nb)
        {
            if (count > size / 2)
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
    }
}
