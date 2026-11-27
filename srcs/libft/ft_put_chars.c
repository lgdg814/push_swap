/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_chars.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:20:24 by npierre           #+#    #+#             */
/*   Updated: 2026/11/06 17:41:47 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_char(int c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_put_str(char *str)
{
	int	len;

	len = ft_strlen(str);
	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	write(1, str, len);
	return (len);
}

int	ft_get_mem_adress(char *str, char *base)
{
	int	len;

	len = 2;
	if (!str)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", len);
	len += ft_put_hexa_nbr_mem((unsigned long long)str, base);
	return (len);
}
