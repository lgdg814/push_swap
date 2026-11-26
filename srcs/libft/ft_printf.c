/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:09:48 by npierre           #+#    #+#             */
/*   Updated: 2026/11/18 11:54:20 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	detect_conv(size_t i, const char *conv, va_list args)
{
	int	len;

	len = 0;
	if (conv[i] == 'c')
		len = ft_put_char(va_arg(args, int));
	else if (conv[i] == 's')
		len = ft_put_str(va_arg(args, char *));
	else if (conv[i] == 'p')
		len = ft_get_mem_adress(va_arg(args, void *), HEX_LOW);
	else if (conv[i] == 'd')
		len = ft_put_nbr(va_arg(args, int));
	else if (conv[i] == 'i')
		len = ft_put_nbr(va_arg(args, int));
	else if (conv[i] == 'u')
		len = ft_put_unbr(va_arg(args, unsigned int));
	else if (conv[i] == 'x')
		len = ft_put_hexa_nbr(va_arg(args, int), HEX_LOW);
	else if (conv[i] == 'X')
		len = ft_put_hexa_nbr(va_arg(args, int), HEX_UPP);
	else if (conv[i] == '%')
	{
		len++;
		write(1, "%", 1);
	}
	return (len);
}

int	ft_printf(const char *conv, ...)
{
	va_list	args;
	int		len;
	int		i;

	i = 0;
	len = 0;
	va_start(args, conv);
	while (conv[i])
	{
		if (conv[i] == '%' && ft_strchr("cspdiuxX%", conv[i + 1]))
		{
			i++;
			len += detect_conv(i, conv, args);
		}
		else
		{
			write(1, &conv[i], 1);
			len++;
		}
		i++;
	}
	va_end(args);
	return (len);
}
