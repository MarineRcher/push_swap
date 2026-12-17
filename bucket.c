
#include "push_swap.h"
#include <stdlib.h>

static int	ft_next_sqrt(int nb)
{
	int	prime_nb;
	int	count;

	prime_nb = 1;
	count = 0;
	while (nb != 0)
	{
		nb = nb - prime_nb;
		prime_nb += 2;
		count++;
		if (nb < 0)
			return (0);
	}
	if (count == 0)
	{
		return (ft_next_sqrt(nb + 1));
	}
	return (count);

}

int	ft_get_max_in_stack()
{
	return (1);
}

int	ft_get_min_in_stack()
{
	return (1);
}

int	**ft_fill_buckets(int **tab, t_stack **stack, int nb_buckets)
{
	int		max;
	int		min;
	size_t	bucket;
	t_stack	*current;
	size_t	i;

	max = ft_get_max_in_stack();
	min = ft_get_min_in_stack();
	current = *stack;
	while (current->next != *stack)
	{
		i = 0;
		bucket = ((current->nb - min) * nb_buckets) / (max - min + 1);
		while (tab[bucket][i])
			i++;
		tab[bucket][i] = current->nb;
		current = current->next;
	}
	i = 0;
	bucket = ((current->nb - min) * nb_buckets) / (max - min + 1);
	while (tab[bucket][i])
		i++;
	tab[bucket][i] = current->nb;
	return (tab);
}

int	**ft_return_buckets(t_stack **stack)
{
	size_t	size;
	size_t	nb_buckets;
	int		**tab;
	size_t	i;

	i = 0;
	size = ft_stack_size(stack);
	nb_buckets = ft_next_sqrt(size);
	*tab = malloc(nb_buckets * sizeof(int *));
	if (tab == NULL)
		return (NULL);
	while (i < nb_buckets)
	{
		tab[i] = malloc(size * sizeof(int));
		if (tab[i] == NULL)
		{
			ft_free_buckets(tab, i);
			return (NULL);
		}
		i++;
	}
	tab = ft_fill_buckets(tab, stack, nb_buckets);
	return (tab);
}
