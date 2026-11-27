/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_nbrs.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:37:58 by npierre           #+#    #+#             */
/*   Updated: 2026/11/13 15:06:16 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_nbr(int nb)
{
	int	len;

	len = intlen(nb);
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb <= 9)
	{
		nb = nb + '0';
		write(1, &nb, 1);
	}
	else
	{
		ft_put_nbr(nb / 10);
		ft_put_nbr(nb % 10);
	}
	return (len);
}

int	ft_put_unbr(unsigned int nb)
{
	int	len;

	len = 0;
	if (nb <= 9)
	{
		len++;
		nb = nb + '0';
		write(1, &nb, 1);
	}
	else
	{
		len += ft_put_unbr(nb / 10);
		len += ft_put_unbr(nb % 10);
	}
	return (len);
}

int	ft_put_hexa_nbr(int nb, char *base)
{
	int				len;
	unsigned int	n;

	len = 0;
	n = nb;
	if (n < 16)
	{
		len++;
		write(1, &base[n], 1);
	}
	else
	{
		len += ft_put_hexa_nbr(n / 16, base);
		len += ft_put_hexa_nbr(n % 16, base);
	}
	return (len);
}

int	ft_put_hexa_nbr_mem(unsigned long long nb, char *base)
{
	int	len;

	len = 0;
	if (nb < 16)
	{
		len++;
		write(1, &base[nb], 1);
	}
	else
	{
		len += ft_put_hexa_nbr_mem(nb / 16, base);
		len += ft_put_hexa_nbr_mem(nb % 16, base);
	}
	return (len);
}
