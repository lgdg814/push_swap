/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:25:11 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 14:58:28 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*tmp;
	const char	*tmpto;

	tmp = dest;
	tmpto = src;
	if (dest > src)
	{
		while (n)
		{
			n--;
			tmp[n] = tmpto[n];
		}
	}
	else
		dest = ft_memcpy(dest, src, n);
	return (dest);
}
