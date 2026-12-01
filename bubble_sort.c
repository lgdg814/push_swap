/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/01 11:29:27 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*bubble_sort(t_list	*stack_a)
{
	bool	mistakes;
	int		tmp;

	tmp = stack_a->content;
	while (stack_a->next->content != tmp)
	{
		if (stack_a->content > stack_a->next->content)
		{
			mistakes = true;
			swap(stack_a, true);
		}
		reverse_rotate(&stack_a, true);
	}
	if (mistakes)
		stack_a = bubble_sort(stack_a);
	return (stack_a);
}
