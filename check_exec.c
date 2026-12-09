/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_exec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:55:40 by npierre           #+#    #+#             */
/*   Updated: 2026/12/07 16:46:01 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

static int	is_str(char	*str)
{
	int	i;
	int	number_count;

	i = 0;
	number_count = 0;
	while (str[i])
	{
		while (str[i] >= '0' && str[i] <= '9')
			i++;
		if (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
			number_count += 1;
		i++;
	}
	if (number_count >= 1)
		return (1);
	return (0);
}

static void	check_flags(char *av, t_count *flags)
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

t_list	*fill_lst(int ac, char	**av, t_count *flags)
{
	t_list	*stack_a;
	int		i;
	int		check_status;

	i = 1;
	stack_a = NULL;
	while (av[i])
	{
		check_flags(av[i], flags);
		check_status = is_str(av[i]);
		if (check_status)
		{
			stack_a = parsing_to_lst(av[i]);
			return (stack_a);
		}
		i++;
	}
	stack_a = if_av_i(ac, av);
	return (stack_a);
}
