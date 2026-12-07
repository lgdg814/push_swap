/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_chars.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:20:24 by npierre           #+#    #+#             */
/*   Updated: 2026/12/07 15:23:43 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_char(const int fd, int c)
{
	write(fd, &c, 1);
	return (1);
}

int	ft_put_str(const int fd, char *str)
{
	int	len;

	len = ft_strlen(str);
	if (!str)
	{
		write(fd, "(null)", 6);
		return (6);
	}
	write(fd, str, len);
	return (len);
}

int	ft_get_mem_adress(const int fd, char *str, char *base)
{
	int	len;

	len = 2;
	if (!str)
	{
		write(fd, "(nil)", 5);
		return (5);
	}
	write(fd, "0x", len);
	len += ft_put_hexa_nbr_mem(fd, (unsigned long long)str, base);
	return (len);
}
