/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_function.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 04:16:36 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/06 23:44:46 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putnbr(long long int n)
{
	size_t	count;

	count = 0;
	if (n < 0)
	{
		ft_putchar('-');
		n = n * -1;
		count++;
	}
	if (n > 9)
		count += ft_putnbr(n / 10);
	count += ft_putchar((n % 10 + 48));
	return (count);
}

size_t	ft_unsignedputnbr(unsigned int n)
{
	size_t	count;

	count = 0;
	if (n > 9)
		count += ft_putnbr(n / 10);
	count += ft_putchar((n % 10 + 48));
	return (count);
}

size_t	ft_putptr(size_t n, char *base)
{
	const size_t	base_len = ft_strlen(base);
	ssize_t			count;

	count = 2;
	if (n == 0)
		return (ft_putstr("(nil)"));
	ft_putstr("0x");
	if (n >= base_len)
		count += ft_putnbrhex(n / base_len, base);
	count += ft_putchar(base[n % base_len]);
	return (count);
}

size_t	ft_putnbrhex(size_t n, char *base)
{
	const size_t	base_len = ft_strlen(base);
	size_t			count;

	count = 0;
	if (n >= base_len)
		count += ft_putnbrhex(n / base_len, base);
	count += ft_putchar(base[n % base_len]);
	return (count);
}

// #include <stdio.h>

// // int	main(void)
// // {
// // 	printf("%p\n", NULL);
// // 	return (0);
// // }
