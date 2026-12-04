/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:58:45 by gauch             #+#    #+#             */
/*   Updated: 2026/12/04 17:18:38 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"

void	printcontent(t_list *lst, char c)
{
	ft_printf("stack %c : ", c);
	while (lst)
	{
		ft_printf("%d", lst->content);
		if (lst->next)
			ft_printf(" -> ");
		lst = lst->next;
	}
		ft_printf("\n");
}

int main(int ac, char **av)
{
	t_list	*lsta;
	t_list	*lstb;
	t_count	*operations_nb;

	lsta = NULL;
	lstb = NULL;
	operations_nb = malloc(sizeof(t_count) * 1);
	if(ac == 1)
	{
		ft_printf("Not enough arguments");
		return (0);
	}
	lsta = fill_lst (ac, av, operations_nb);
	printcontent (lsta, 'a');
	// decide_algo (lsta, operations_nb);
	ft_assign_rank(lsta);
	chunck_sort(&lsta, &lstb, operations_nb);
	printcontent (lsta, 'a');
	ft_lstclear (&lsta);
	free (operations_nb);
	return (0);
}
