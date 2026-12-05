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

#include "printft.h"
#include <stddef.h>

void	ft_putnbr(int n)
{
	long int	nd;

	nd = n;
	if (nd < 0)
	{
		ft_putchar('-');
		nd = nd * -1;
	}
	if (nd > 9)
		ft_putnbr(nd / 10);
	ft_putchar((nd % 10 + 48));
}

void	ft_putnbrhex(unsigned long n)
{
	char	*base;

	base = "0123456789ABCDEF";
	if (n >= 16)
		ft_putnbrhex(n / 16);
	ft_putchar(base[n % 16]);
}
int	main(void)
{
	ft_putnbrhex(190);
	return (0);
}
