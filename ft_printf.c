/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:02:19 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/06 23:38:29 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <unistd.h>

static ssize_t	args(char type, va_list *ap)
{
	ssize_t	count;

	count = 0;
	if (type == 's')
		count = ft_putstr(va_arg(*ap, char *));
	else if (type == 'd' || type == 'i')
		count = ft_putnbr(va_arg(*ap, int));
	else if (type == 'c')
		count = ft_putchar((char)va_arg(*ap, int));
	else if (type == 'p')
		count = ft_putptr(va_arg(*ap, size_t), "0123456789abcdef");
	else if (type == 'u')
		count = ft_unsigned_putnbr(va_arg(*ap, unsigned int));
	else if (type == 'x')
		count = ft_putnbr_hex(va_arg(*ap, unsigned int), "0123456789abcdef");
	else if (type == 'X')
		count = ft_putnbr_hex(va_arg(*ap, unsigned int), "0123456789ABCDEF");
	else if (type == '%')
		count = ft_putchar('%');
	return (count);
}

static int	check_arg(const char *str, va_list *ap)
{
	size_t	i;
	size_t	totalcount;
	ssize_t	ret;

	i = 0;
	totalcount = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			ret = args(str[i + 1], ap);
			if (ret < 0)
				return (-1);
			totalcount += ret;
			i++;
		}
		else
		{
			if (write(1, &str[i], 1) != 1)
				return (-1);
			totalcount++;
		}
		i++;
	}
	return (totalcount);
}

int	ft_printf(const char *s, ...)
{
	va_list	ap;
	int		print_len;

	if (s == NULL)
		return (-1);
	va_start(ap, s);
	print_len = check_arg(s, &ap);
	va_end(ap);
	return (print_len);
}

// #include <limits.h>
// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	// printf("aaa %d %i %u\n", INT_MIN, 42, UINT_MAX);
// 	printf(NULL);
// 	return (0);
// }
