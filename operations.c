/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/12/01 11:01:28 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	swap(t_list	*lst, bool is_a)
{
	t_list	*prev;
	int		tmp;

	if(!lst || lst->next == NULL)
		return;
	prev = lst;
	lst = lst->next;
	tmp = prev->content;
	prev->content = lst->content;
	lst->content = tmp;
	if (is_a)
		ft_printf("sa\n");
	else
		ft_printf("sb\n");
}

void	push(t_list **lst1, t_list **lst2, bool is_a)
{
	t_list	*tmp;

	if (!*lst1)
		return ;
	tmp = *lst1;
	*lst1 = tmp->next;
	ft_lstadd_front(lst2, tmp);
	if (is_a)
		ft_printf("pa\n");
	else
		ft_printf("pb\n");
}

void	rotate(t_list **lst, bool is_a)
{
	t_list *tmp;

	tmp = *lst;
	if(!lst)
		return;
	*lst = ft_lstlast(*lst);
	(*lst)->prev->next = NULL;
	(*lst)->next = tmp;
	tmp->prev = *lst;
	(*lst)->prev = NULL;
	if (is_a)
		ft_printf("ra\n");
	else
		ft_printf("rb\n");
}

void	reverse_rotate(t_list **lst, bool is_a)
{
	t_list *tmp;

	tmp = *lst;
	if(!lst)
		return;
	*lst = ft_lstlast(*lst);
	(*lst)->prev->next = NULL;
	(*lst)->next = tmp;
	tmp->prev = *lst;
	(*lst)->prev = NULL;
	if (is_a)
		ft_printf("rra\n");
	else
		ft_printf("rrb\n");
}
