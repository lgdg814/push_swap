/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunck_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:44:23 by npierre           #+#    #+#             */
/*   Updated: 2026/12/10 17:01:22 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	search_maximum(t_list *stack_a)
{
	int	i;
	int	j;
	int	content;

	i = 0;
	j = 0;
	content = stack_a->content;
	while (stack_a)
	{
		if (stack_a->content > content)
		{
			content = stack_a->content;
			i = j;
		}
		stack_a = stack_a->next;
		j++;
	}
	if (i > j / 2)
		i = -i;
	return (i);
}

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

static void	movetoa(t_list **lsta, t_list **lstb, t_count *ope_nb)
{
	int	i;

	i = search_maximum(*lstb);
	if (i >= 0)
	{
		while (i--)
			rotate(lstb, false, ope_nb);
	}
	else
	{
		i = i + ft_lstsize(*lstb);
		while (i--)
			reverse_rotate(lstb, false, ope_nb);
	}
	push(lstb, lsta, true, ope_nb);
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
	while (*lstb)
		movetoa(lsta, lstb, ope_nb);
	free (tab);
}
