/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmaissne <tmaissne@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:51:15 by tmaissne          #+#    #+#             */
/*   Updated: 2026/11/25 15:39:58 by tmaissne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_list	*lst)
{
	t_list	*prev;
	void	*tmp;

	prev = lst;
	lst = lst->next;
	tmp = prev->content;
	prev->content = lst->content;
	lst->content = tmp;
}

static void print_list(t_list *lst)
{
    while (lst)
    {
        ft_printf("%d", *(int *)lst->content);
        if (lst->next)
            ft_printf(" -> ");
        lst = lst->next;
    }
    ft_printf("\n");
}

int main(void)
{
    int     a = 1;
    int     b = 2;
    int     c = 3;
    t_list  *lst;

    lst = lst_new(&a);
    lst->next = lst_new(&b);
    lst->next->next = lst_new(&c);

    ft_printf("Avant swap : ");
    print_list(lst);

    swap(lst);

    ft_printf("Apres swap : ");
    print_list(lst);

    /* Resultat attendu : 2 -> 1 -> 3 */

    return (0);
}
