/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:07:15 by gauch             #+#    #+#             */
/*   Updated: 2026/12/11 17:15:40 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin_free(char const *s1, char const *s2)
{
	char	*strc;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s2)
		return (NULL);
	strc = malloc(sizeof(char) * ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!strc)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		strc[i] = s1[i];
		i++;
	}
	while (i < ft_strlen(s1) + ft_strlen(s2))
	{
		strc[i] = s2[j];
		i++;
		j++;
	}
	strc[i] = '\0';
	free ((char *)s1);
	return (strc);
}
