/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:05 by marjcher          #+#    #+#             */
/*   Updated: 2026/12/18 11:27:47 by marriche         ###   ########lyon.fr   */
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
