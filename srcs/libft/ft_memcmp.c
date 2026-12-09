/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 15:59:29 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 17:51:47 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;
	int		comp;

	i = 0;
	if (!s1 || !s2)
		return (0);
	while (i < n)
	{
		comp = ((unsigned char *)s1)[i] - ((unsigned char *)s2)[i];
		if (comp)
			return (comp);
		i++;
	}
	return (0);
}
