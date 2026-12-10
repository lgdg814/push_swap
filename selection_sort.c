/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/10 17:00:49 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	search_minimum(t_list *stack_a)
{
	int	i;
	int	j;
	int	content;

	i = 0;
	j = 0;
	content = stack_a->content;
	while (stack_a)
	{
		if (stack_a->content < content)
		{
			content = stack_a->content;
			i = j;
		}
		stack_a = stack_a->next;
		j++;
	}
	if (i > j / 2)
		i = -i;
	return (i);
}

static void	push_min_tob(t_list **stack_a, t_list **stack_b, t_count *ope_nb)
{
	int	i;

	i = search_minimum(*stack_a);
	if (i >= 0)
	{
		while (i--)
			rotate(stack_a, true, ope_nb);
	}
	else
	{
		i = i + ft_lstsize(*stack_a);
		while (i--)
			reverse_rotate(stack_a, true, ope_nb);
	}
	push(stack_a, stack_b, false, ope_nb);
}

void	selection_sort(t_list **stack_a, t_list **stack_b, t_count *ope_nb)
{
	while ((*stack_a)->next->next != NULL)
		push_min_tob(stack_a, stack_b, ope_nb);
	if ((*stack_a)->content > (*stack_a)->next->content)
		swap(*stack_a, true, ope_nb);
	while (*stack_b)
		push(stack_b, stack_a, true, ope_nb);
}
