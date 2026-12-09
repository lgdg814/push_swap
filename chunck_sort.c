/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunck_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:44:23 by npierre           #+#    #+#             */
/*   Updated: 2026/12/09 18:48:12 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	ft_sqrt(int nb)
{
	int	i;

	i = 0;
	if (nb == 0 || nb == 1 || nb == 2)
		return (1);
	while (i * i <= nb)
		i++;
	return (i - 1);
}

static void	movetob(t_list **lsta, t_list **lstb, int *tab, t_count *ope_nb)
{
	int	range;
	int	i;
	int	count;

	i = 0;
	range = 0;
	while (*lsta && i < tab[1])
	{
		count = 0;
		while (*lsta && count < tab[0])
		{
			if (((*lsta)->rank >= (range + 1))
				&& ((*lsta)->rank <= (range + tab[0])))
			{
				push(lsta, lstb, false, ope_nb);
				count++;
			}
			else
				rotate(lsta, true, ope_nb);
		}
		range = tab[0] + range;
		i++;
	}
}

static void	movetoa(t_list **lsta, t_list **lstb, int lstsize, t_count *ope_nb)
{
	while (*lstb)
	{
		if ((*lstb)->rank == lstsize)
		{
			push(lstb, lsta, true, ope_nb);
			lstsize--;
		}
		else
			rotate(lstb, false, ope_nb);
	}
}

void	chunck_sort(t_list **lsta, t_list **lstb, t_count *ope_nb)
{
	int		lstsize;
	int		nbchunck;
	int		chuncksize;
	int		*tab;

	lstsize = ft_lstsize(*lsta);
	if (lstsize <= 5)
	{
		selection_sort(lsta, lstb, ope_nb);
		return ;
	}
	nbchunck = ft_sqrt(lstsize);
	chuncksize = lstsize / nbchunck;
	tab = malloc(sizeof(int) * 2);
	if (!tab)
		return ;
	if (lstsize % nbchunck != 0)
		nbchunck = nbchunck + 1;
	tab[0] = chuncksize;
	tab[1] = nbchunck;
	movetob(lsta, lstb, tab, ope_nb);
	movetoa(lsta, lstb, lstsize, ope_nb);
	free (tab);
}
