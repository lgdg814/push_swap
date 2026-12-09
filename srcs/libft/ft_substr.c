/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 15:15:49 by gauch             #+#    #+#             */
/*   Updated: 2026/10/29 15:01:54 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	reallen(size_t rlen, unsigned int start, size_t len)
{
	if (start >= rlen)
		return (0);
	if (len < rlen - start)
		return (len);
	return (rlen - start);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;
	size_t	rlen;

	if (!s)
		return (NULL);
	i = 0;
	rlen = reallen(ft_strlen(s), start, len);
	ptr = ft_calloc(rlen + 1, sizeof(char));
	if (!ptr)
		return (NULL);
	while (i < rlen)
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	return (ptr);
}
