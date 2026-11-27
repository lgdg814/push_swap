/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 14:05:00 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 14:57:17 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len;
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	len_dst = ft_strlen(dst);
	len = len_dst + ft_strlen(src);
	if (len_dst >= size)
		return (ft_strlen(src) + size);
	while (src[i] && i < size - len_dst - 1)
	{
		dst[i + len_dst] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len);
}
