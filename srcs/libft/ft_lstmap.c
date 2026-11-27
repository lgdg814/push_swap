/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmaissne <tmaissne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 15:24:42 by npierre           #+#    #+#             */
/*   Updated: 2026/11/27 18:49:41 by tmaissne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "libft.h"
// #include "push_swap.h"

// t_list	*ft_lstmap(t_list *lst, void*(*f)(int), void (*del)(int))
// {
// 	t_list	*new;
// 	t_list	*tmp;

// 	if (!lst || !f || !del)
// 		return (NULL);
// 	new = NULL;
// 	while (lst)
// 	{
// 		tmp = ft_lstnew(lst->content);
// 		if (!tmp)
// 		{
// 			ft_lstclear(&new, del);
// 			return (NULL);
// 		}
// 		tmp->content = f(tmp->content);
// 		ft_lstadd_back(&new, tmp);
// 		lst = lst->next;
// 	}
// 	return (new);
// }
