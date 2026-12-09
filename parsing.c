/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:55:40 by npierre           #+#    #+#             */
/*   Updated: 2026/12/09 12:30:42 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"
#include "ft_printf.h"

t_list	*verify_struct(t_list **stack_a)
{
	t_list	*tmp;
	t_list	*tmp_next;

	tmp = (*stack_a);
	while (tmp)
	{
		tmp_next = tmp->next;
		while (tmp_next)
		{
			if (tmp->content == tmp_next->content)
			{
				ft_printf(2, "Error\n");
				return (NULL);
			}
			tmp_next = tmp_next->next;
		}
		tmp = tmp->next;
	}
	return (*stack_a);
}

static t_list	*parsing_to_lst(char *str)
{
	t_list	*stack_a;
	char	**inttab;
	int		i;
	long	intvar;

	stack_a = NULL;
	i = 0;
	inttab = ft_split(str, ' ');
	while (inttab[i])
	{
		intvar = ft_atoi(inttab[i]);
		if (intvar > 2147483647 || intvar < -2147483648)
		{
			ft_printf(2, "Error\n");
			return (NULL);
		}
		ft_lstadd_back(&stack_a, ft_lstnew(intvar));
		i++;
	}
	stack_a = verify_struct(&stack_a);
	return (stack_a);
}

static bool	is_empty(char *avi)
{
	int	j;

	j= 0;
	while (avi[j])
	{
		if (ft_strchr("123456789", avi[j]))
			break;
		if (avi[j + 1] == '\0' && !ft_strchr("0123456789", avi[j]))
			return (true);
		j++;
	}
	return (false);
}

static int	is_compatible(char	*avi)
{
	int	j;

	j = 0;
	if (!avi[j])
		return (2);
	while (avi[j])
	{
		if ((ft_strcmp(avi, "--simple") == 0)
			|| (ft_strcmp(avi, "--medium") == 0)
			|| (ft_strcmp(avi, "--complex") == 0)
			|| (ft_strcmp(avi, "--adaptative") == 0)
			|| (ft_strcmp(avi, "--bench") == 0))
				return (0);
		if ((ft_isdigit(avi[j]) && avi[j + 1] == '-')
			|| (ft_isdigit(avi[j]) && avi[j + 1] == '+')
			|| is_empty(avi))
			return (2);
		else if (ft_isdigit(avi[j]) || avi[j] == ' '
			|| (avi[j] == '-' && ft_isdigit(avi[j + 1]))
			|| (avi[j] == '+' && ft_isdigit(avi[j + 1])))
				j++;
		else
			return (2);
	}
	return (1);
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

t_list	*fill_lst(char	**av, t_count *flags)
{
	int		i;
	char	*full_str;
	t_list	*stack_a;

	i = 1;
	full_str = " ";
	while (av[i])
	{
		if (is_compatible(av[i]) == 0)
			check_flags(av[i], flags);
		else if (is_compatible(av[i]) == 2)
		{
			ft_printf(2, "Error\n");
			return (NULL);
		}
		else
		{
			full_str = ft_strjoin(full_str, av[i]);
			full_str = ft_strjoin(full_str, " ");
		}
		i++;
	}
	stack_a = parsing_to_lst(full_str);
	return (stack_a);
}
