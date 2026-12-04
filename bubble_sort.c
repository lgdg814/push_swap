/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/04 15:52:33 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include "ft_printf.h"

void	bubble_sort(t_list **stack_a, t_count *ope_nb)
{
	bool	mistakes;
	int		len;

	mistakes = false;
	len = ft_lstsize(*stack_a) - 1;
	while (len > 0)
	{
		if ((*stack_a)->content > (*stack_a)->next->content)
		{
			swap(*stack_a, true, ope_nb);
			mistakes = true;
		}
		rotate(stack_a, true, ope_nb);
		len--;
	}
	rotate(stack_a, true, ope_nb);
	if (mistakes == true)
		bubble_sort(stack_a, ope_nb);
}
