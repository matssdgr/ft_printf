/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgoguely <mgoguely@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:05:48 by mgoguely          #+#    #+#             */
/*   Updated: 2025/11/25 19:26:42 by mgoguely         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putptr_hex(size_t ptr)
{
	char	*nb;
	int		count;

	nb = "0123456789abcdef";
	count = 0;
	if (ptr >= 16)
		count += ft_putptr_hex(ptr / 16);
	write(1, &nb[ptr % 16], 1);
	return (count + 1);
}

int	ft_putptr(void *ptr)
{
	int		count;

	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	count = 2;
	count += ft_putptr_hex((size_t)ptr);
	return (count);
}

/*int main(void)
{
	ft_printf(" %p %p ", 0, 0);
	printf(" %p %p ", 0, 0);
}*/
