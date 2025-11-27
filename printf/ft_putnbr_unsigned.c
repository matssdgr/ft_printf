/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgoguely <mgoguely@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 18:23:17 by mgoguely          #+#    #+#             */
/*   Updated: 2025/11/24 20:18:20 by mgoguely         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int n, int count)
{
	unsigned long	nb;
	char			c;

	nb = n;
	if (nb < 10)
	{
		c = nb + '0';
		write(1, &c, 1);
		count++;
	}
	else
	{
		count = ft_putnbr_unsigned(nb / 10, count);
		count = ft_putnbr_unsigned(nb % 10, count);
	}
	return (count);
}
