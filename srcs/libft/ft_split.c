/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 11:38:39 by npierre           #+#    #+#             */
/*   Updated: 2026/12/10 19:22:59 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	line_number(char const *s, char c)
{
	int	i;
	int	line;

	line = 0;
	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] != c)
		{
			line++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (line);
}

static char	*str_in_array(char const *s, size_t start, size_t end)
{
	size_t	i;
	char	*str;

	i = 0;
	str = ft_calloc(end - start + 1, sizeof(char));
	if (!str)
		return (NULL);
	while (s[i] && start + i != end)
	{
		str[i] = s[start + i];
		i++;
	}
	return (str);
}

static void	*free_all(char **array, size_t	line)
{
	size_t	i;

	i = 0;
	while (i < line)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (NULL);
}

static char	**fill_tab(char **array, char const *s, size_t i, char c)
{
	size_t	iar;
	size_t	start;

	iar = 0;
	start = i;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			array[iar] = str_in_array(s, start, i);
			if (!array[iar])
			{
				array = free_all(array, line_number(s, c));
				return (array);
			}
			iar++;
		}
		else
			i++;
	}
	return (array);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	char	**array;

	i = 0;
	if (!s)
		return (NULL);
	array = ft_calloc(line_number(s, c) + 1, sizeof(char *));
	if (!array)
		return (NULL);
	array = fill_tab(array, s, i, c);
	return (array);
}
