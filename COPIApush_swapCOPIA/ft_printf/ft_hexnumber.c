/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexnumber.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:56:54 by lodazzan          #+#    #+#             */
/*   Updated: 2025/12/18 13:24:41 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexnumber(unsigned long n, int bl)
{
	char	*str;
	int		count;

	count = 0;
	if (bl)
		str = "0123456789abcdef";
	else
		str = "0123456789ABCDEF";
	if (n >= 16)
	{
		count += ft_hexnumber(n / 16, bl);
		count += ft_hexnumber(n % 16, bl);
	}
	else
		count += ft_putchar(str[n]);
	return (count);
}
