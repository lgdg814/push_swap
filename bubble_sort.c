/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/11/30 15:18:48 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdbool.h>

t_list	*bubble_sort(t_list	*stack_a)
{
	bool				mistakes;

	while (stack_a->next)
	{
		if (stack_a->content > stack_a->next->content)
		{
			mistakes = true;
			swap(stack_a);
		}
		stack_a = stack_a->next;
	}
	stack_a = ft_lstfirst(stack_a);
	if (mistakes)
	{
		stack_a = ft_lstfirst(stack_a);
		stack_a = bubble_sort(stack_a);
	}
	return (stack_a);
}
