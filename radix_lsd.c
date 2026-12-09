/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_lsd.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:36:41 by npierre           #+#    #+#             */
/*   Updated: 2026/12/09 18:51:03 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_nbbits(int maxrank)
{
	int	nbbits;
	int	i;

	nbbits = 0;
	i = 1;
	while (maxrank > 0)
	{
		maxrank = maxrank - i;
		i = i * 2;
		nbbits++;
	}
	return (nbbits);
}

static void	pushbacktoa(t_list **lsta, t_list **lstb, t_count *ope_nb)
{
	int	len;
	int	i;

	if (!*lstb)
		return ;
	len = ft_lstsize(*lstb);
	i = 0;
	while (i < len)
	{
		push(lstb, lsta, true, ope_nb);
		i++;
	}
}

void	radix_lsd(t_list **lsta, t_list **lstb, t_count *ope_nb)
{
	int	i;
	int	len;
	int	nbbits;

	len = ft_lstsize(*lsta);
	if (len <= 5)
		selection_sort(lsta, lstb, ope_nb);
	if (len <= 5)
		return ;
	nbbits = find_nbbits(len);
	i = 0;
	while (*lsta && i < nbbits)
	{
		len = ft_lstsize(*lsta);
		while (*lsta && len > 0)
		{
			if ((((*lsta)->rank >> i) & 1) == 0)
				push (lsta, lstb, false, ope_nb);
			else
				rotate (lsta, true, ope_nb);
			len--;
		}
		pushbacktoa (lsta, lstb, ope_nb);
		i++;
	}
}
