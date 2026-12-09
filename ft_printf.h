/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:49:06 by npierre           #+#    #+#             */
/*   Updated: 2026/12/07 15:22:14 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# define HEX_UPP "0123456789ABCDEF"
# define HEX_LOW "0123456789abcdef"

# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const int fd, const char *conv, ...);
int		intlen(int nb);
size_t	ft_strlen(const char *str);
char	*ft_strchr(const char *s, int c);
int		ft_put_nbr(const int fd, int nb);
int		ft_put_unbr(const int fd, unsigned int nb);
int		ft_put_char(const int fd, int c);
int		ft_put_str(const int fd, char *str);
int		ft_put_hexa_nbr(const int fd, int nb, char *base);
int		ft_get_mem_adress(const int fd, char *str, char *base);
int		ft_put_hexa_nbr_mem(const int fd, unsigned long long nb, char *base);

#endif
