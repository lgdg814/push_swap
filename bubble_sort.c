/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tifon64 <tifon64@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/03 19:22:23 by tifon64          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "push_swap.h"

void	bubble_sort(t_list    **stack_a)
{
	bool	mistakes;
	int		len;

	mistakes = false;
    len = ft_lstsize(*stack_a);
    while ((len - 1) > 0)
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
