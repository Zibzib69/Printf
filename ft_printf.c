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

#include "printft.h"
#include <stdarg.h>
#include <unistd.h>

static int	args(char type, va_list *ap)
{
	int	count;

	count = 0;
	if (count == '%' && count + 1 == 's')
		ft_putstr(va_arg(*ap, char *));
	else if (count == '%' && (count + 1 == 'd' || count + 1 == 'i'))
		ft_putnbr(va_arg(*ap, int));
	else if (count == '%' && count + 1 == 'c')
		ft_putchar(type);
	else if (count == '%' && count + 1 == 'p')
		
	return (count);
}

static int	checkarg(char c)
{
	return (c);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	va_list	ap;

	va_start(ap, s);
	i = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] == 's')
		{
			ft_putstr(va_arg(ap, char *));
			i++;
		}
		if (s[i] == '%' && (s[i + 1] == 'd' || s[i + 1] == 'i'))
		{
			ft_putnbr(va_arg(ap, int));
			i++;
		}
		else
			ft_putchar(s[i]);
		i++;
	}
	va_end(ap);
	return (0);
}

int	main(void)
{
	ft_printf("Bon%jour %s amis %s %d haha %i", "les", "chat", 2, 0);
	return (0);
}
