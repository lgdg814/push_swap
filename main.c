/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:58:45 by gauch             #+#    #+#             */
/*   Updated: 2026/12/09 18:04:58 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"

static bool	error_flags(t_count *flags)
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

void	check_flags(char *av, t_count *flags)
{
	if (av[0] == '-' && av[1] == '-')
	{
		if (ft_strcmp(av, "--simple") == 0)
			flags->simple = 1;
		else if (ft_strcmp(av, "--medium") == 0)
			flags->medium = 1;
		else if (ft_strcmp(av, "--complex") == 0)
			flags->complex = 1;
		else if (ft_strcmp(av, "--adaptative") == 0)
			flags->adaptative = 1;
		else if (ft_strcmp(av, "--bench") == 0)
			flags->bench = 1;
	}
}

static void	decide_algo(t_list **stack_a, t_list **stack_b, t_count *flags)
{
	float	disorder;

	if (error_flags(flags))
	{
		ft_printf(1, "too many flags.\n");
		return ;
	}
	disorder = check_disorder(stack_a);
	if (flags->simple == 1)
		selection_sort(stack_a, stack_b, flags);
	else if (flags->medium == 1)
		chunck_sort(stack_a, stack_b, flags);
	else if (flags->complex == 1)
		radix_lsd(stack_a, stack_b, flags);
	else if (flags->adaptative == 1)
		decide_disorder(stack_a, stack_b, disorder, flags);
	else
		decide_disorder(stack_a, stack_b, disorder, flags);
	if (flags->bench == 1)
		bench_inf(disorder, flags);
}

int	main(int ac, char **av)
{
	t_list	*lsta;
	t_list	*lstb;
	t_count	ope_fl;

	lsta = NULL;
	lstb = NULL;
	ft_memset(&ope_fl, 0, sizeof(t_count));
	if (ac == 1)
	{
		ft_printf(2, "Not enough arguments\n");
		return (0);
	}
	lsta = fill_lst (av, &ope_fl);
	if (!lsta)
		return (0);
	ft_assign_rank(lsta);
	decide_algo (&lsta, &lstb, &ope_fl);
	ft_lstclear (&lsta);
	ft_lstclear (&lstb);
	return (0);
}
