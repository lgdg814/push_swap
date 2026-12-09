/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_check.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/12/09 11:17:24 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "../libft.h"
#include "../ft_printf.h"

void	swap_check(t_list	*lst)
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
}

void	push_check(t_list **lst1, t_list **lst2)
{
	t_list	*tmp;

	if (!*lst1)
		return ;
	tmp = *lst1;
	*lst1 = tmp->next;
	ft_lstadd_front(lst2, tmp);
}

void	rotate_check(t_list **lst)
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
}

void	reverse_rotate_check(t_list **lst)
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
}
