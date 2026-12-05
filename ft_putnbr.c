/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:16:36 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/11/30 16:02:39 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"
#include <stddef.h>

void	ft_putnbr(long long int n)
{
	if (n < 0)
	{
		ft_putchar('-');
		n = n * -1;
	}
	if (n > 9)
		ft_putnbr(n / 10);
	ft_putchar((n % 10 + 48));
}

void	ft_putptr(unsigned long n, char *base)
{
	const size_t	base_len = ft_strlen(base);

	if (n == 0)
		return (ft_putstr("NILL"));
	if (n >= base_len)
		ft_putnbrhex(n / base_len, base);
	ft_putchar(base[n % base_len]);
}

void	ft_putnbrhex(unsigned long n, char *base)
{
	const size_t	base_len = ft_strlen(base);

	if (n >= base_len)
		ft_putnbrhex(n / base_len, base);
	ft_putchar(base[n % base_len]);
}

// int	main(void)
// {
// 	ft_putnbrhex(190);
// 	return (0);
// }
