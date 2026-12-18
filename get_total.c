/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_total.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:54:14 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/18 16:54:16 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int     get_total(t_bench *bench)
{
    int     total;

    total = bench->sa + bench->sb + bench->ss + bench->pa + 
    bench->pb + bench->ra + bench->rb + bench->rr + bench->rra +
    bench->rrb + bench->rrr;
    return (total);
}
