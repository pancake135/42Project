/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_integer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ujchoi <ujchoi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:10:47 by ujchoi            #+#    #+#             */
/*   Updated: 2026/12/22 16:16:38 by ujchoi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_nbrbase(int n, char *base, int *count)
{
	long		nb;
	char		c;
	int			len;

	nb = (long)n;
	if (nb < 0)
	{
		(*count)++;
		write(1, "-", 1);
		nb = -nb;
	}
	len = ft_strlen(base);
	if (nb >= len)
		ft_nbrbase(nb / len, base, count);
	c = base[nb % len];
	(*count)++;
	write(1, &c, 1);
}

void	ft_pnbrbase(uintptr_t n, char *base, int *count, int f)
{
	char				c;
	uintptr_t			len;

	if (!n)
	{
		*count += 5;
		write(1, "(nil)", 5);
		return ;
	}
	if (f == 0)
	{
		*count += 2;
		write(1, "0x", 2);
	}
	len = (uintptr_t)ft_strlen(base);
	if (n >= len)
		ft_pnbrbase(n / len, base, count, ++f);
	c = base[n % len];
	(*count)++;
	write(1, &c, 1);
}

void	ft_unsignednbrbase(unsigned int n, char *base, int *count)
{
	char				c;
	unsigned int		len;

	len = (unsigned int)ft_strlen(base);
	if (n >= len)
		ft_unsignednbrbase(n / len, base, count);
	c = base[n % len];
	(*count)++;
	write(1, &c, 1);
}
