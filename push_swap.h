/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:56:51 by marriche          #+#    #+#             */
/*   Updated: 2026/12/11 09:14:58 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

typedef enum e_options
{
	adaptive,
	simple,
	medium,
	complex
}	t_options;

typedef struct s_stack
{
	int				nb;
	struct s_stack	*previous;
	struct s_stack	*next;
}	t_stack;

typedef struct s_args
{
	t_options 		option;
	int				as_bench_option;
	struct s_stack	**a;
	struct s_stack	**b;
}	t_args;

t_args	*ft_parse_args(int argc, char *argv[]);
void	ft_free_args(t_args *args);

#endif
