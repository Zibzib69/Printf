/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libtftprintft.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:14:18 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/11/30 16:02:41 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRITINF_H
# define PRITINF_H

# include <stddef.h>
int		ft_atoi(const char *n);
int		ft_isdigit(int c);
void	ft_putchar(char c);
void	ft_putnbrhex(unsigned long n, char *base);
void	ft_putstr(char *s);
size_t	ft_strlen(const char *s);
void	ft_putnbr(long long int n);
void	ft_putptr(unsigned long n, char *base);

#endif // PRINTF_H
