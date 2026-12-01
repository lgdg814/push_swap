/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_both.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:55:15 by npierre           #+#    #+#             */
/*   Updated: 2026/12/01 11:01:19 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	swap_all(t_list	*stack_a, t_list *stack_b)
{
	swap(stack_a, true);
	swap(stack_b, false);
	ft_printf("ss\n");
}

void	rotate_all(t_list **stack_a, t_list **stack_b)
{
	rotate(stack_a, true);
	rotate(stack_b, false);
	ft_printf("rr\n");
}

void	reverse_rotate_all(t_list **stack_a, t_list **stack_b)
{
	reverse_rotate(stack_a, true);
	reverse_rotate(stack_b, false);
	ft_printf("rrr\n");
}
