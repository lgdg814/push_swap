/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:00:27 by npierre           #+#    #+#             */
/*   Updated: 2026/11/30 17:56:55 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

t_list	*parsing_to_lst(char *str)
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

t_list	*if_av_i(int ac, char **av)
{
	t_list	*lsta;
	int		i;
	int		nb;

	lsta = NULL;
	i = 1;
	nb = 0;
		while(i < ac)
	{
		nb = ft_atoi(av[i]);
		ft_lstadd_back(&lsta, ft_lstnew(nb));
		i++;
	}
	return (lsta);
}
