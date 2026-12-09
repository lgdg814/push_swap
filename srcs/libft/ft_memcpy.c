/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 13:58:33 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 14:58:41 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t		i;
	const char	*tmpto;
	char		*tmp;

	i = 0;
	tmp = dest;
	tmpto = src;
	while (i < n)
	{
		tmp[i] = tmpto[i];
		i++;
	}
	return (tmp);
}
