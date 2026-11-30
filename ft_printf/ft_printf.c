/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 10:30:36 by ayouikan          #+#    #+#             */
/*   Updated: 2026/11/30 17:03:23 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	replece(int str, va_list *list)
{
	int	count;

	count = 0;
	if (str == 'c')
		count += ft_putchar(va_arg(*list, int));
	else if (str == 'd' || str == 'i')
		count += ft_putnbr(va_arg(*list, int));
	else if (str == 's')
		count += ft_putstr(va_arg(*list, char *));
	else if (str == 'x')
		count += ft_base("0123456789abcdef", va_arg(*list, unsigned int));
	else if (str == 'X')
		count += ft_base("0123456789ABCDEF", va_arg(*list, unsigned int));
	else if (str == 'p')
		count += ft_ptr(va_arg(*list, void *));
	else if (str == 'u')
		count += ft_base("0123456789", va_arg(*list, unsigned int));
	else if (str == '%')
		count += ft_putchar('%');
	else
		count += (ft_putchar('%') + ft_putchar(str));
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	arges;
	int		i;
	int		count; 

	if (!format)
		return (-1);
	va_start(arges, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			count = count + replece(format[i], &arges);
		}
		else
			count = count + ft_putchar(format[i]);
		i++;
	}
	va_end(arges);
	return (count);
}
