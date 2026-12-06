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
# include <unistd.h>

size_t	ft_putchar(char c);
size_t	ft_putnbrhex(size_t n, char *base);
size_t	ft_putstr(char *s);
size_t	ft_strlen(const char *s);
size_t	ft_putnbr(long long int n);
size_t	ft_putptr(size_t n, char *base);
int		ft_printf(const char *s, ...);
size_t	ft_unsignedputnbr(unsigned int n);

#endif // PRINTF_H
