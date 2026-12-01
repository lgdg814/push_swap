#include "push_swap.h"

void	ft_assign_rank(t_list *lst)
{
	t_list	*a;
	t_list	*b;
	int	i;

	i = 0;
	a = lst;
	while(a)
	{
		i = 0;
		b = lst;
		while(b)
		{
			if (a->content > b->content)
				i++;
			b = b->next;
		}
		a->rank = i;
		a = a->next;
	}
}

static int	ft_sqrt(int	nb)
{
	int	i;

	i = 0;
	if (nb == 1 || nb == 2)
		return (1);
	while (i * i <= nb)
		i++;
	return (i - 1);
}

void	chunck_sort(t_list **lst1, t_list **lst2)
{
	int	lstsize;
	int	nbchunck;
	int	rangemin;
	int	rangemax;
	int	i;
	int	j;

	i = 0;
	rangemin = 0;
	lstsize = ft_lstsize(*lst1);
	nbchunck = ft_sqrt(lstsize);
	rangemax = lstsize/nbchunck - 1;
	while (lst1 && i < nbchunck)
	{
		j = 0;
		while(lst1 && j < lstsize)
		{
			if(((*lst1)->rank >= rangemin) && ((*lst1)->rank <= rangemax))
				push(lst1, lst2, true);
			else
				rotate(lst1, true);
			j++;
		}
		rangemin = rangemin + rangemax + 1;
		rangemax = rangemax + rangemax + 1;
		i++;
	}
}
