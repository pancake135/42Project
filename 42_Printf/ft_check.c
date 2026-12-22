/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ujchoi <ujchoi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:08:35 by ujchoi            #+#    #+#             */
/*   Updated: 2026/12/22 16:19:24 by ujchoi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_sixtnum(const char *format, va_list ptr, int *count)
{
	char					*base;
	unsigned int			n;
	uintptr_t				s;

	base = "0123456789abcdef";
	if (*format == 'p')
	{
		s = (uintptr_t)va_arg(ptr, void *);
		ft_pnbrbase(s, base, count, 0);
	}
	else if (*format == 'x')
	{
		n = va_arg(ptr, unsigned int);
		ft_unsignednbrbase(n, base, count);
	}
	else if (*format == 'X')
	{
		base = "0123456789ABCDEF";
		n = va_arg(ptr, unsigned int);
		ft_unsignednbrbase(n, base, count);
	}
}

void	ft_tnum(const char *format, va_list ptr, int *count)
{
	int				n;
	unsigned int	nb;
	char			*base;

	base = "0123456789";
	if (*format == 'd')
	{
		n = va_arg(ptr, int);
		ft_nbrbase(n, base, count);
	}
	else if (*format == 'i')
	{
		n = va_arg(ptr, int);
		ft_nbrbase(n, base, count);
	}
	else if (*format == 'u')
	{
		nb = va_arg(ptr, unsigned int);
		ft_unsignednbrbase(nb, base, count);
	}
}

void	check(const char *format, va_list ptr, int *count)
{
	if (*format == 'c' || *format == 's')
	{
		ft_char(format, ptr, count);
		format++;
	}
	else if (*format == 'p' || *format == 'x' || *format == 'X')
	{
		ft_sixtnum(format, ptr, count);
		format++;
	}
	else if (*format == 'd' || *format == 'i' || *format == 'u')
	{
		ft_tnum(format, ptr, count);
		format++;
	}
	else
	{
		(*count)++;
		write(1, format, 1);
	}
}
