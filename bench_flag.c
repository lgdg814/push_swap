/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:57:53 by npierre           #+#    #+#             */
/*   Updated: 2026/12/07 16:49:01 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf.h"

static void	print_ops(t_count *flags)
{
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d\n",
		flags->sa, flags->sb, flags->ss);
	ft_printf(2, "[bench] pa: %d pb: %d\n",
		flags->pa, flags->pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d\n",
		flags->ra, flags->rb, flags->rr);
	ft_printf(2, "[bench] rra: %d rrb: %d rrr: %d\n",
		flags->rra, flags->rrb, flags->rrr);
}

static void	print_strat(t_count *flags, float disorder)
{
	if (flags->simple == 1)
		ft_printf(2, "[bench] stategy: Simple algorithm (O(n2))\n");
	else if (flags->medium == 1)
		ft_printf(2, "[bench] stategy: Medium algorithm (O(n√n))\n");
	else if (flags->complex == 1)
		ft_printf(2, "[bench] stategy: Complex algorithm (O(n log n))\n");
	else
	{
		if (disorder == 0)
		{
			ft_printf(2, "[bench] stategy: Complex algorithm (O(n log n))\n");
			return ;
		}
		if (disorder < 0.2)
			ft_printf(2, "[bench] stategy: Adaptative / O(n2)\n");
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_printf(2, "[bench] stategy: Adaptative / O(n√n)\n");
		else if (disorder >= 0.5)
			ft_printf(2, "[bench] stategy: Adaptative / O(n log n)\n");
	}
}

void	bench_inf(float disorder, t_count *flags)
{
	int		dis_perc;
	char	*before;
	char	*after;

	dis_perc = (int)(disorder * 10000 + 0.5);
	before = "";
	if (dis_perc / 100 < 10)
		before = "0";
	after = "";
	if (dis_perc % 100 < 10)
		after = "0";
	ft_printf(2, "-----\n");
	ft_printf(2, "[bench] disorder: %s%d.%d%s%%\n", before,
		dis_perc / 100, dis_perc % 100, after);
	print_strat(flags, disorder);
	ft_printf(2, "-----\n");
	ft_printf(2, "[bench] total ops: %d\n", flags->sa + flags->sb
		+ flags->ss + flags->pa + flags->pb + flags->ra
		+ flags->rb + flags->rr + flags->rra + flags->rrb + flags->rrr);
	ft_printf(2, "-----\n");
	print_ops(flags);
}
