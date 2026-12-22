/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ujchoi <ujchoi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:10:59 by ujchoi            #+#    #+#             */
/*   Updated: 2026/12/22 16:20:22 by ujchoi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

void	ft_char(const char *format, va_list ptr, int *count)
{
	char	c;
	char	*str;

	if (*format == 'c')
	{
		c = (char)va_arg(ptr, int);
		(*count)++;
		write(1, &c, 1);
	}
	else if (*format == 's')
	{
		str = va_arg(ptr, char *);
		if (!str)
		{
			*count += 6;
			write(1, "(null)", 6);
			return ;
		}
		*count += ft_strlen(str);
		write(1, str, ft_strlen(str));
	}
}

int	ft_printf(const char *format, ...)
{
	va_list		ptr;
	int			count;

	count = 0;
	va_start(ptr, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			check(format, ptr, &count);
		}
		else
		{
			count++;
			write(1, format, 1);
		}
		format++;
	}
	return (count);
}
