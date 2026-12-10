/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:58:45 by gauch             #+#    #+#             */
/*   Updated: 2026/12/10 18:22:56 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"

void	free_for_error(void *content)
{
	ft_printf(2, "Error\n");
	free (content);
}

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
		ft_printf(1, "Error\n");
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
	t_list	*stack_a;
	t_list	*stack_b;
	t_count	ope_fl;

	stack_a = NULL;
	stack_b = NULL;
	ft_memset(&ope_fl, 0, sizeof(t_count));
	if (ac == 1)
		return (0);
	stack_a = fill_lst (av, &ope_fl);
	if (!stack_a)
		return (0);
	ft_assign_rank(stack_a);
	decide_algo (&stack_a, &stack_b, &ope_fl);
	ft_lstclear (&stack_a);
	ft_lstclear (&stack_b);
	return (0);
}
