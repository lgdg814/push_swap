/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/03 19:13:59 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include "ft_printf.h"

void	bubble_sort(t_list **stack_a)
{
	bool	mistakes;
	int		len;

	mistakes = false;
	len = ft_lstsize(*stack_a) - 1;
	while (len > 0)
	{
		if ((*stack_a)->content > (*stack_a)->next->content)
		{
			swap(*stack_a, true);
			mistakes = true;
		}
		rotate(stack_a, true);
		len--;
	}
	rotate(stack_a, true);
	if (mistakes == true)
		bubble_sort(stack_a);
}
