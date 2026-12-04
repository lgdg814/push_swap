/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_both.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:55:15 by npierre           #+#    #+#             */
/*   Updated: 2026/12/04 12:08:41 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	swap_all(t_list	*stack_a, t_list *stack_b)
{
	t_list	*prev_a;
	t_list	*prev_b;
	int		tmp;


	if ((!stack_a || stack_a->next == NULL)
	|| (!stack_b || stack_b->next == NULL))
		return;
	prev_a = stack_a;
	stack_a = stack_a->next;
	tmp = prev_a->content;
	prev_a->content = stack_a->content;
	stack_a->content = tmp;
	prev_b = stack_b;
	stack_b = stack_b->next;
	tmp = prev_b->content;
	prev_b->content = stack_b->content;
	stack_b->content = tmp;
	ft_printf("ss\n");
}

void	rotate_all(t_list **stack_a, t_list **stack_b)
{
	t_list	*tmp_a;
	t_list	*tmp_b;

	if ((!stack_a || (*stack_a)->next == NULL)
	|| (!stack_b || (*stack_b)->next == NULL))
		return;
	tmp_a = ft_lstlast(*stack_a);
	tmp_a->next = *stack_a;
	(*stack_a)->next->prev = NULL;
	(*stack_a)->prev = tmp_a;
	(*stack_a)->next = NULL;
	*stack_a = ft_lstfirst(*stack_a);
	tmp_b = ft_lstlast(*stack_b);
	tmp_b->next = *stack_b;
	(*stack_b)->next->prev = NULL;
	(*stack_b)->prev = tmp_b;
	(*stack_b)->next = NULL;
	*stack_b = ft_lstfirst(*stack_b);
	ft_printf("rr\n");
}

void	reverse_rotate_all(t_list **stack_a, t_list **stack_b)
{
	t_list	*tmp_a;
	t_list	*tmp_b;

	if ((!stack_a || (*stack_a)->next == NULL)
	|| (!stack_b || (*stack_b)->next == NULL))
		return;
	tmp_a = ft_lstlast(*stack_a);
	(*stack_a)->prev = tmp_a;
	tmp_a->next = *stack_a;
	tmp_a->prev->next = NULL;
	tmp_a->prev = NULL;
	*stack_a = ft_lstfirst(*stack_a);
	tmp_b = ft_lstlast(*stack_b);
	(*stack_b)->prev = tmp_b;
	tmp_b->next = *stack_b;
	tmp_b->prev->next = NULL;
	tmp_b->prev = NULL;
	*stack_b = ft_lstfirst(*stack_b);
	ft_printf("rrr\n");
}
