/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:48:11 by npierre           #+#    #+#             */
/*   Updated: 2026/12/09 18:04:52 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	check_disorder(t_list **stack_a)
{
	float	mistakes;
	float	total_pairs;
	t_list	*tmp;
	t_list	*tmp_next;

	mistakes = 0;
	total_pairs = 0;
	tmp = (*stack_a);
	while (tmp)
	{
		tmp_next = tmp->next;
		while (tmp_next)
		{
			total_pairs += 1;
			if (tmp->content > tmp_next->content)
				mistakes += 1;
			tmp_next = tmp_next->next;
		}
		tmp = tmp->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

void	decide_disorder(t_list **stack_a, t_list **stack_b,
	float disorder, t_count *flags)
{
	if (disorder == 0)
		return ;
	if (disorder < 0.2)
	{
		selection_sort(stack_a, stack_b, flags);
		return ;
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		chunck_sort(stack_a, stack_b, flags);
		return ;
	}
	else if (disorder >= 0.5)
	{
		radix_lsd(stack_a, stack_b, flags);
		return ;
	}
}
