/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgoguely <mgoguely@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 21:50:40 by mgoguely          #+#    #+#             */
/*   Updated: 2025/11/26 17:25:10 by mgoguely         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(va_list list, char format)
{
	if (format == 'c')
		return (ft_putchar(va_arg(list, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(list, char *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(list, int), 0));
	else if (format == '%')
		return (ft_putchar('%'));
	else if (format == 'u')
		return (ft_putnbr_unsigned(va_arg(list, int), 0));
	else if (format == 'p')
		return (ft_putptr(va_arg(list, void *)));
	else if (format == 'x' || format == 'X')
		return (ft_puthex(va_arg(list, unsigned int), format));
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(list, str);
	if (!str)
		return (-1);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			count += ft_format(list, str[i]);
			i++;
		}
		else
		{
			count += ft_putchar(str[i]);
			i++;
		}
	}
	va_end(list);
	return (count);
}

//#include <stdio.h>

/*int main(void)
{
	ft_printf("bonjour %s, %d\n", "mats", 1);
	printf("bonjour %s, %d\n", "mats", 1);
}*/
