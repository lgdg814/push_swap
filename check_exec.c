/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_exec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:55:40 by npierre           #+#    #+#             */
/*   Updated: 2026/12/08 17:13:19 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"
#include "ft_printf.h"

static t_list	*parsing_to_lst(char *str)
{
	t_list	*stack_a;
	char	**inttab;
	int		i;
	int		intvar;

	stack_a = NULL;
	i = 0;
	inttab = ft_split(str, ' ');
	while (inttab[i])
	{
		intvar = ft_atoi(inttab[i]);
		ft_lstadd_back(&stack_a, ft_lstnew(intvar));
		i++;
	}
	return (stack_a);
}

static bool	is_compatible(char	*avi)
{
	int	j;

	j = 0;
	while (avi[j])
	{
		if ( ft_isdigit(avi[j]) || avi[j] == ' '
			||(avi[j] == '-' && ft_isdigit(avi[j + 1]))
			|| (avi[j] == '+' && ft_isdigit(avi[j + 1])))
			j++;
		else
			return (false);
	}
	return (true);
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

static bool	is_flags(char *avi)
{
	if ((ft_strcmp(avi, "--simple") == 0)
		|| (ft_strcmp(avi, "--medium") == 0)
		|| (ft_strcmp(avi, "--complex") == 0)
		|| (ft_strcmp(avi, "--adaptative") == 0)
		|| (ft_strcmp(avi, "--bench") == 0))
		return (true);
	return (false);
}

t_list	*fill_lst(char	**av, t_count *flags)
{
	int		i;
	char	*full_str;
	t_list	*stack_a;

	i = 1;
	full_str = " ";
	while (av[i])
	{
		check_flags(av[i], flags);
		while (is_flags(av[i]))
		{
			check_flags(av[i], flags);
			i++;
		}
		if (error_flags(flags))
			return (NULL);
		if (!is_compatible(av[i]))
		{
			ft_printf(1, "Error");
			return (NULL);
		}
		full_str = ft_strjoin(full_str, av[i]);
		full_str = ft_strjoin(full_str, " ");
		i++;
	}
	stack_a = parsing_to_lst(full_str);
	return (stack_a);
}
