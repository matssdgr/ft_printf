/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgoguely <mgoguely@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 20:57:26 by mgoguely          #+#    #+#             */
/*   Updated: 2025/11/24 15:28:59 by mgoguely         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "../ft_printf.h"
#include <stdio.h>
#include <unistd.h>

int	ft_putnbr(int n, int count)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		count++;
	}
	if (nb < 10)
	{
		c = nb + '0';
		write(1, &c, 1);
		count++;
	}
	else
	{
		count = ft_putnbr(nb / 10, count);
		count = ft_putnbr(nb % 10, count);
	}
	return (count);
}

/*int main(void)
{
	printf("\n%d\n", ft_putnbr(-2345, 0));
}*/
