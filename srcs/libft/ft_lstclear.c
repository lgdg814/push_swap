/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 13:13:44 by npierre           #+#    #+#             */
/*   Updated: 2026/11/30 16:49:24 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

void	ft_lstclear(t_list **lst, void (*del)(int))
{
	t_list	*tmp;
	t_list	*lst_tmp;

	if (!lst || !del)
		return ;
	tmp = *lst;
	while (tmp)
	{
		lst_tmp = tmp;
		tmp = tmp->next;
		ft_lstdelone(lst_tmp, del);
	}
	*lst = NULL;
}
