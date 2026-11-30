/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 16:41:43 by npierre           #+#    #+#             */
/*   Updated: 2026/10/29 14:52:51 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*sbig;
	char	*slittle;

	i = 0;
	j = 0;
	sbig = (char *)big;
	slittle = (char *)little;
	if (slittle[i] == '\0')
		return (sbig);
	while (sbig[i] && i < len)
	{
		j = 0;
		while (sbig[i + j] == slittle[j] && i + j < len)
		{
			if (slittle[j + 1] == '\0')
				return (&sbig[i]);
			j++;
		}
		i++;
	}
	return (NULL);
}
