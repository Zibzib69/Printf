/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:14:18 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/06 23:47:13 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>

int		ft_putchar(char c);
int		ft_putnbr_hex(size_t n, char *base);
int		ft_putstr(char *s);
size_t	ft_strlen(const char *s);
int		ft_putnbr(long long int n);
int		ft_putptr(size_t n, char *base);
int		ft_unsigned_putnbr(unsigned int n);

int		ft_printf(const char *s, ...); //__attribute__ ((format (printf, 1, 2)))

#endif // PRINTF_H
