/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lodazzan <lodazzan@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:53:14 by lodazzan          #+#    #+#             */
/*   Updated: 2025/12/18 15:17:29 by lodazzan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	ft_parseprint(const char *format, va_list list, int i, int count)
{
	count = 0;
	if (format[i] == 'c')
		count += ft_putchar((char)va_arg(list, int));
	else if (format[i] == 's')
		count += ft_putstr(va_arg(list, char *));
	else if (format[i] == 'p')
		count += ft_putptr(va_arg(list, void *));
	else if (format[i] == 'd' || format[i] == 'i')
		count += ft_putnbr(va_arg(list, int));
	else if (format[i] == 'u')
		count += ft_putnbru(va_arg(list, unsigned int));
	else if (format[i] == 'x')
		count += ft_hexnumber(va_arg(list, unsigned int), 1);
	else if (format[i] == 'X')
		count += ft_hexnumber(va_arg(list, unsigned int), 0);
	else if (format[i] == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	list;

	va_start(list, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		while (format[i] && format[i] != '%')
		{
			ft_putchar(format[i]);
			i++;
			count++;
		}
		if (format[i] == '%')
		{
			i++;
			count += ft_parseprint(format, list, i, count);
			i++;
		}
	}
	va_end(list);
	return (count);
}

/* int main (void)
{
	int	og;
	int	re;
	
	og = printf("OG: Hello %s, number is %d, 
	char is %c, hex is %x or %X. 
	Ptr is %p. WAH WAH WAH is %u. 
	\n", "Cele", 42, 'A', 256, 256, "hola", -45);
	re = ft_printf("RE: Hello %s, 
	number is %d, char is %c, hex is 
	%x or %X. Ptr is %p. WAH WAH WAH i
	s %u. \n", "Cele", 42, 'A', 256, 256, "hola", -45);
	
 	printf("CUENTA OG = %d\n", og);
	printf("CUENTA RE = %d\n", re);
} */
