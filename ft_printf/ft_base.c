/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_base.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 15:19:58 by ayouikan          #+#    #+#             */
/*   Updated: 2026/11/08 11:32:51 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_base(char *str, unsigned long nb)
{
	int	count;

	count = 0;
	if (nb >= (unsigned long) ft_strlen(str))
	{
		count += ft_base(str, nb / ft_strlen(str));
		count += ft_base(str, nb % ft_strlen(str));
	}
	else
		count += ft_putchar(str[nb]);
	return (count);
}
