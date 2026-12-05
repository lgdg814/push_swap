/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:58:45 by gauch             #+#    #+#             */
/*   Updated: 2026/12/05 18:02:56 by gauch            ###   ########.fr       */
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
bool error_flags(t_count *flags)
{
	if (flags->simple == 1 && (flags->medium == 1
		|| flags->complex == 1 || flags->adaptative == 1))
		return (true);
	if (flags->medium == 1 && (flags->simple == 1
		|| flags->complex == 1 || flags->adaptative == 1))
		return (true);
	if (flags->complex == 1 && (flags->medium == 1
		|| flags->simple == 1 || flags->adaptative == 1))
		return (true);
	if (flags->adaptative == 1 && (flags->medium == 1
		|| flags->complex == 1 || flags->simple == 1))
		return (true);
	return (false);
}

static void	decide_algo(t_list **stack_a, t_list **stack_b, t_count *flags)
{
	if (error_flags(flags))
	{
		ft_printf("too many flags.\n");
		return ;
	}
	if (flags->simple == 1)
		bubble_sort(stack_a, flags);
	else if (flags->medium == 1)
		chunck_sort(stack_a, stack_b, flags);
	// else if (flags->complex == 1)
	// else if (flags->adaptative == 1)
	// else if (flags->bench == 1)
	// 	bench_inf();
}


int main(int ac, char **av)
{
	t_list	*lsta;
	t_list	*lstb;
	t_count	ope_fl;

	lsta = NULL;
	lstb = NULL;
	ft_memset(&ope_fl, 0, sizeof(t_count));
	if(ac == 1)
	{
		ft_printf("Not enough arguments");
		return (0);
	}
	lsta = fill_lst (ac, av, &ope_fl);
	printcontent (lsta, 'a');
	ft_assign_rank(lsta);
	decide_algo (&lsta, &lstb, &ope_fl);
	printcontent (lsta, 'a');
	ft_lstclear (&lsta);
	ft_lstclear (&lstb);
	return (0);
}
