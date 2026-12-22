/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ujchoi <ujchoi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:10:36 by ujchoi            #+#    #+#             */
/*   Updated: 2026/12/22 16:13:19 by ujchoi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>
# include <string.h>
# include <stdarg.h>

int		ft_atoi(const char *nptr);
size_t	ft_strlen(const char *s);
void	ft_hexnbrbase(unsigned int n, char *base, int *count);
void	ft_char(const char *format, va_list ptr, int *count);
void	ft_sixtnum(const char *format, va_list ptr, int *count);
void	ft_tnum(const char *format, va_list ptr, int *count);
void	check(const char *format, va_list ptr, int *count);
int		ft_printf(const char *format, ...);
void	ft_pnbrbase(uintptr_t n, char *base, int *count, int f);
void	ft_unsignednbrbase(unsigned int n, char *base, int *count);
void	ft_nbrbase(int n, char *base, int *count);

#endif