/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmaissne <tmaissne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/11/25 17:35:44 by tmaissne         ###   ########.fr       */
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
	if(!lst2)
		return;
	lst1->content = lst2->content;
}

