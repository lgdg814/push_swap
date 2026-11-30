/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_exec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:55:40 by npierre           #+#    #+#             */
/*   Updated: 2026/11/30 18:01:40 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

int	is_str(char	*str)
{
	int	i;
	int	number_count;

	i = 0;
	number_count = 0;
	while (str[i])
	{
		if(str[i] >= '0' && str[i] <= '9')
			number_count += 1;
	}
	if (number_count >= '2')
		return (1);
	return (0);
}
