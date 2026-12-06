/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 08:03:41 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/06 23:38:45 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

size_t	ft_putchar(char c)
{
	if (write(1, &c, 1) != 1)
		return (-1);
	return (1);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

size_t	ft_putstr(char *s)
{
	size_t	size;
	ssize_t	written_size;

	if (s == NULL)
		return (write(1, "(null)", 6));
	size = ft_strlen(s);
	written_size = write(1, s, size);
	if (written_size != (ssize_t)size)
		return (-1);
	return (written_size);
}
