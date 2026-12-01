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
	if (nb == 0 || nb == 1 || nb == 2)
		return (1);
	while (i * i <= nb)
		i++;
	return (i - 1);
}

static void ft_movetob(t_list **lsta, t_list **lstb, int nbchunck, int chuncksize)
{
	int	rangemin;
	int	rangemax;
	int	i;
	int	count;

	i = 0;
	rangemin = 0;
	rangemax = (chuncksize) - 1;
	while (*lsta && i < nbchunck)
	{
		count = 0;
		while(*lsta && count < chuncksize)
		{
			if(((*lsta)->rank >= rangemin) && ((*lsta)->rank <= rangemax))
			{
				push(lsta, lstb, false);
				count++;
			}
			else
				rotate(lsta, true);
		}
		rangemin = chuncksize + rangemin;
		rangemax = chuncksize + rangemax;
		i++;
	}
}

static void ft_movetoa(t_list **lsta, t_list **lstb, int lstsize)
{
	while (*lstb)
	{
		if(((*lstb)->rank == (lstsize - 1)))
		{
			push(lstb, lsta, true);
			lstsize--;
		}
		else
			rotate(lstb, false);
	}
}

void	chunck_sort(t_list **lsta, t_list **lstb)
{
	int		lstsize;
	int		nbchunck;
	int		chuncksize;

	lstsize = ft_lstsize(*lsta);
	nbchunck = ft_sqrt(lstsize);
	chuncksize = lstsize/nbchunck;
	if (lstsize % nbchunck != 0)
    	nbchunck = nbchunck + 1;
	ft_movetob(lsta, lstb, nbchunck, chuncksize);
	printcontent(*lsta, 'a');
	printcontent(*lstb, 'b');
	ft_movetoa(lsta, lstb, lstsize);
	// printcontent(*lsta, 'a');
	// printcontent(*lstb, 'b');
}

