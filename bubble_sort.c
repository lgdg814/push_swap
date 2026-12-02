/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:48:37 by npierre           #+#    #+#             */
/*   Updated: 2026/12/02 18:47:35 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*bubble_sort(t_list	*stack_a)
{
	int		tmp;
	int		f_tmp;

	tmp = stack_a->content;
	f_tmp = stack_a->content;
	rotate(&stack_a, true);
	while (stack_a->content != tmp)
	{
		if(stack_a->content < f_tmp)
			f_tmp = stack_a->content;
		rotate(&stack_a, true);
	}
	rotate(&stack_a, true);
	while (stack_a->content != f_tmp)
	{
		if (stack_a->content > stack_a->next->content)
			swap(stack_a, true);
		rotate(&stack_a, true);
	}
	return (stack_a);
}
// 1 2 3 5 4
// 2 3 5 4 1
// 3 5 4 1 2
// 5 4 1 2 3
// 4 5 1 2 3
// 5 1 2 3 4
// 1 2 3 4 5
