/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marjcher <marjcher@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:05 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/15 12:00:11 by marjcher         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

float	compute_disorder(t_stack *stk)
{
	float	mistake;
	float	total_pair;
	t_stack	*i;
	t_stack	*j;

	mistake = 0;
	total_pair = 0;

	if (!stk || stk->next == stk)
		return (0);
	i = stk;
	while (i-next != stk) 
	{
		j = i->next
		while (j->next != stk)
		{
			total_pair += 1;
			if (i->nb > j->nb)
			{
				mistake += 1;
				j = j->next;
			}
		}
		i = i->next;
	}
	return (mistake / total_pair);
}

int	main(int argc, char **argv)
{
	t_stack	stk = 
}
