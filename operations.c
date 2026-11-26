/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/11/26 14:50:42 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_list	*lst)
{
	t_list	*prev;
	void	*tmp;

	if(!lst || lst->next == NULL)
		return;
	prev = lst;
	lst = lst->next;
	tmp = prev->content;
	prev->content = lst->content;
	lst->content = tmp;
}

void    push(t_list *lst1, t_list *lst2)
{
	lst1->content = lst2->content;
}

void	rotate(t_list *lst)
{
	t_list *prev;
	t_list *tmp;

	while (lst->next)
	{
		prev = lst;
		lst = lst->next;
		tmp = lst;
		lst->content = prev->content;
	}
}

// 1 5 4 2

// first = 1
// tmp = 1
// prev = 1
// lst = 5
// lst = 1
