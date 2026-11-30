/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmaissne <tmaissne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/11/30 19:18:40 by tmaissne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	swap(t_list	*lst)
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
}

void	push(t_list **lst1, t_list **lst2)
{
	t_list	*tmp;

	if (!*lst1)
		return ;
	tmp = *lst1;
	*lst1 = tmp->next;
	ft_lstadd_front(lst2, tmp);
}

void	rotate(t_list **lst)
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
}

void	reverse_rotate(t_list **lst)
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
}
