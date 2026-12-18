/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marriche <marriche@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:56:51 by marriche          #+#    #+#             */
/*   Updated: 2026/12/18 08:58:54 by marriche         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

# include <stddef.h>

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
	int				index;
	struct s_stack	*previous;
	struct s_stack	*next;
}	t_stack;

typedef struct s_args
{
	t_options 		option;
	int				as_bench_option;
	t_bench			bench;
	struct s_stack	**a;
	struct s_stack	**b;
}	t_args;

typedef struct	s_bench
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}	t_bench;

t_args	*ft_parse_args(int argc, char *argv[]);
void	ft_free_args(t_args *args);
void	ft_push_a(t_stack **a, t_stack **b);
int		ft_is_dupplication_nb_stack(t_stack **stack);
void	ft_lst_add_front(t_stack **stack, t_stack *new);
t_stack	*ft_return_last_node(t_stack **stack);
size_t	ft_stack_size(t_stack **stack);
void	ft_add_back(t_stack **head, t_stack *new_node);
int		ft_check_value_is_int(char *str);
t_stack	*ft_new_node(int nb);

#endif
