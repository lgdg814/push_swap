/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_both.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:55:15 by npierre           #+#    #+#             */
/*   Updated: 2026/12/07 16:40:47 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"
#include "ft_printf.h"

void	swap_all(t_list	*stack_a, t_list *stack_b, t_count *ope_nb)
{
	t_list	*prev_a;
	t_list	*prev_b;
	int		tmp;

	if ((!stack_a || stack_a->next == NULL)
		|| (!stack_b || stack_b->next == NULL))
		return ;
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
	ft_printf(1, "ss\n");
	ope_nb->ss += 1;
}

void	rotate_all(t_list **stack_a, t_list **stack_b, t_count *ope_nb)
{
	t_list	*tmp_a;
	t_list	*tmp_b;

	if ((!stack_a || (*stack_a)->next == NULL)
		|| (!stack_b || (*stack_b)->next == NULL))
		return ;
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
	ft_printf(1, "rr\n");
	ope_nb->rr += 1;
}

void	reverse_rotate_all(t_list **stack_a, t_list **stack_b, t_count *ope_nb)
{
	t_list	*tmp_a;
	t_list	*tmp_b;

	if ((!stack_a || (*stack_a)->next == NULL)
		|| (!stack_b || (*stack_b)->next == NULL))
		return ;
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
	ft_printf(1, "rrr\n");
	ope_nb->rrr += 1;
}
