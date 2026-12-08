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
#include <unistd.h>

int	ft_putnbr(long long int n)
{
	int	count;
	int	check;

	count = 0;
	if (n < 0)
	{
		if (ft_putchar('-') < 0)
			return (-1);
		n = n * -1;
		count++;
	}
	if (n > 9)
	{
		check = ft_putnbr(n / 10);
		if (check < 0)
			return (-1);
		count += check;
	}
	check = ft_putchar((char)(n % 10 + '0'));
	if (check < 0)
		return (-1);
	count += check;
	return (count);
}

int	ft_unsigned_putnbr(unsigned int n)
{
	int	count;
	int	check;

	count = 0;
	if (n > 9)
	{
		check = ft_unsigned_putnbr(n / 10);
		if (check < 0)
			return (-1);
		count += check;
	}
	check = ft_putchar((n % 10 + 48));
	if (check < 0)
		return (-1);
	count += check;
	return (count);
}

int	ft_putptr(size_t n, char *base)
{
	const size_t	base_len = ft_strlen(base);
	ssize_t			count;
	ssize_t			check;

	count = 2;
	if (n == 0)
		return (ft_putstr("(nil)"));
	if (ft_putstr("0x") < 0)
		return (-1);
	if (n >= base_len)
	{
		check = ft_putnbr_hex(n / base_len, base);
		if (check < 0)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[n % base_len]);
	if (check < 0)
		return (-1);
	count += check;
	return (count);
}

int	ft_putnbr_hex(size_t n, char *base)
{
	const size_t	base_len = ft_strlen(base);
	int				count;
	int				check;

	count = 0;
	if (n >= base_len)
	{
		check = ft_putnbr_hex(n / base_len, base);
		if (check < 0)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[n % base_len]);
	if (check < 0)
		return (-1);
	count += check;
	return (count);
}

// #include <stdio.h>

// // int	main(void)
// // {
// // 	printf("%p\n", NULL);
// // 	return (0);
// // }
