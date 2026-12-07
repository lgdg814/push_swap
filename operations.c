/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/12/07 16:42:28 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	swap(t_list	*lst, bool is_a, t_count *ope_nb)
{
	t_list	*prev;
	int		tmp;

	if (!lst || lst->next == NULL)
		return ;
	prev = lst;
	lst = lst->next;
	tmp = prev->content;
	prev->content = lst->content;
	lst->content = tmp;
	if (is_a)
	{
		ft_printf(1, "sa\n");
		ope_nb->sa += 1;
	}
	else
	{
		ft_printf(1, "sb\n");
		ope_nb->sb += 1;
	}
}

void	push(t_list **lst1, t_list **lst2, bool is_a, t_count *ope_nb)
{
	t_list	*tmp;

	if (!*lst1)
		return ;
	tmp = *lst1;
	*lst1 = tmp->next;
	ft_lstadd_front(lst2, tmp);
	if (is_a)
	{
		ft_printf(1, "pa\n");
		ope_nb->pa += 1;
	}
	else
	{
		ft_printf(1, "pb\n");
		ope_nb->pb += 1;
	}
}

void	rotate(t_list **lst, bool is_a, t_count *ope_nb)
{
	t_list	*tmp;

	if (!lst || (*lst)->next == NULL)
		return ;
	tmp = ft_lstlast(*lst);
	tmp->next = *lst;
	(*lst)->next->prev = NULL;
	(*lst)->prev = tmp;
	(*lst)->next = NULL;
	*lst = ft_lstfirst(*lst);
	if (is_a)
	{
		ft_printf(1, "ra\n");
		ope_nb->ra += 1;
	}
	else
	{
		ft_printf(1, "rb\n");
		ope_nb->rb += 1;
	}
}

void	reverse_rotate(t_list **lst, bool is_a, t_count *ope_nb)
{
	t_list	*tmp;

	if (!lst || (*lst)->next == NULL)
		return ;
	tmp = ft_lstlast(*lst);
	(*lst)->prev = tmp;
	tmp->next = *lst;
	tmp->prev->next = NULL;
	tmp->prev = NULL;
	*lst = ft_lstfirst(*lst);
	if (is_a)
	{
		ft_printf(1, "rra\n");
		ope_nb->rra += 1;
	}
	else
	{
		ft_printf(1, "rrb\n");
		ope_nb->rrb += 1;
	}
}

void	ft_assign_rank(t_list *lst)
{
	t_list	*a;
	t_list	*b;
	int		i;

	i = 0;
	a = lst;
	while (a)
	{
		i = 1;
		b = lst;
		while (b)
		{
			if (a->content > b->content)
				i++;
			b = b->next;
		}
		a->rank = i;
		a = a->next;
	}
}
