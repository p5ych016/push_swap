/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:32:20 by ayouikan          #+#    #+#             */
/*   Updated: 2026/11/08 11:33:37 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_ptr(void *p)
{
	int	count;

	count = 0;
	if (!p)
		count += ft_putstr("(nil)");
	else
	{
		count += ft_putstr("0x");
		count += ft_base("0123456789abcdef", (unsigned long) p);
	}
	return (count);
}
