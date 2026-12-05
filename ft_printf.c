/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:02:19 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/11/30 16:02:35 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"
#include <stdarg.h>
#include <unistd.h>

static int	args(char type, va_list *ap)
{
	int	count;

	count = 0;
	if (type == 's')
		ft_putstr(va_arg(*ap, char *));
	else if (type == 'd' || type == 'i')
		ft_putnbr(va_arg(*ap, int));
	else if (type == 'c')
		ft_putchar(type);
	else if (type == 'p')
		ft_putptr(va_arg(*ap, char *), "0123456789abcdef");
	else if (type == 'u')
		ft_putnbr(va_arg(*ap, int));
	else if (type == 'x')
		ft_putnbrhex(va_arg(*ap, int), "0123456789abcdef");
	else if (type == 'X')
		ft_putnbrhex(va_arg(*ap, int), "0123456789ABCDEF");
	else if (type == '%')
		ft_putchar('%');
	return (count);
}

static int	checkarg(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			checkarg(&str[i + 1]);
			i++;
			i++;
		}
		else
			write(1, &str[i], 1);
		i++;
	}
	return (str);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	va_list	ap;

	va_start(ap, s);
	
	va_end(ap);
	return (0);
}

int	main(void)
{
	ft_printf("Bon%jour %s amis %s %d haha %i", "les", "chat", 2, 0);
	return (0);
}
