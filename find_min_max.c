/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_min_max.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:19:26 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/17 17:20:25 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int find_min(t_stack **stack_a)
{
    int min_nb;
    int min_pos;
    t_stack *i;

    min_nb = (*stack_a)->nb;
    min_pos = 0;
    i = (*stack_a)->next
    while (i != *stack_a)
    {
        if (i->nb < min_nb)
            min_nb = i->nb;
        i = i->next;
    }
    return (min_nb);
}

int find_max(t_stack **stack_a)
{
    int max_nb;
    int max_pos;
    t_stack *i;

    max_nb = (*stack_a)->nb;
    max_pos = 0;
    i = (*stack_a)->next
    while (i != *stack_a)
    {
        if (i->nb > max_nb)
            max_nb = i->nb;
        i = i->next;
    }
    return (max_nb);
}
