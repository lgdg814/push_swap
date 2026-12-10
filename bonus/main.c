/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:01:53 by npierre           #+#    #+#             */
/*   Updated: 2026/12/10 18:52:46 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "../libft.h"
#include "../ft_printf.h"

void	free_for_error(void *content)
{
	ft_printf(2, "Error\n");
	free (content);
}

static void	exec_op(char *line, t_list **stack_a, t_list **stack_b)
{
	if (ft_strcmp(line, "sa\n") == 0)
		swap_check(*stack_a);
	else if (ft_strcmp(line, "sb\n") == 0)
		swap_check(*stack_b);
	else if (ft_strcmp(line, "ss\n") == 0)
		swap_all_check(*stack_a, *stack_b);
	else if (ft_strcmp(line, "pa\n") == 0)
		push_check(stack_b, stack_a);
	else if (ft_strcmp(line, "pb\n") == 0)
		push_check(stack_a, stack_b);
	else if (ft_strcmp(line, "ra\n") == 0)
		rotate_check(stack_a);
	else if (ft_strcmp(line, "rb\n") == 0)
		rotate_check(stack_b);
	else if (ft_strcmp(line, "rr\n") == 0)
		rotate_all_check(stack_a, stack_b);
	else if (ft_strcmp(line, "rra\n") == 0)
		reverse_rotate_check(stack_a);
	else if (ft_strcmp(line, "rrb\n") == 0)
		reverse_rotate_check(stack_b);
	else if (ft_strcmp(line, "rrr\n") == 0)
		reverse_rotate_all_check(stack_a, stack_b);
}

static bool	check_struct(t_list **stack_a)
{
	t_list	*tmp;
	t_list	*tmp_next;

	tmp = (*stack_a);
	while (tmp)
	{
		tmp_next = tmp->next;
		while (tmp_next)
		{
			if (tmp->content >= tmp_next->content)
				return (false);
			tmp_next = tmp_next->next;
		}
		tmp = tmp->next;
	}
	return (true);
}

void	print_error(t_list *stack_a, t_list *stack_b)
{
	if (!check_struct(&stack_a) || stack_b)
	{
		ft_printf(1, "[KO]\n");
		return ;
	}
	else
	{
		ft_printf(1, "[OK]\n");
		return ;
	}
}

int	main(int ac, char **av)
{
	char	*line;
	t_list	*stack_a;
	t_list	*stack_b;

	line = NULL;
	stack_a = NULL;
	stack_b = NULL;
	if (ac < 2)
		return (0);
	stack_a = fill_lst_checker(av);
	if (!stack_a)
		return (0);
	line = get_next_line(0);
	while (line)
	{
		exec_op(line, &stack_a, &stack_b);
		line = get_next_line(0);
	}
	print_error(stack_a, stack_b);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}
