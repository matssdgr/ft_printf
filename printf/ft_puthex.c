/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgoguely <mgoguely@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:04:18 by mgoguely          #+#    #+#             */
/*   Updated: 2025/11/25 16:30:45 by mgoguely         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int nbr, char c)
{
	int		count;
	char	*digits;

	count = 0;
	if (c == 'X')
		digits = "0123456789ABCDEF";
	else
		digits = "0123456789abcdef";
	if (nbr >= 16)
		count += ft_puthex(nbr / 16, c);
	count++;
	write(1, &digits[nbr % 16], 1);
	return (count);
}
