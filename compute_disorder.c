/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:05 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/11 11:20:34 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	compute_disorder(t_stack *stk)
{
	int	mistake;
	int	total_pair;
	t_stack	*start;

	mistake = 0;
	total_pair = 0;
	start = stk;

	while (stk)
	{
		total_pair += 1;
		if (stk->nb > stk->next->nb)
			mistake += 1;
		stk = stk->next;
	}
	return (mistake / total_pair);
}
