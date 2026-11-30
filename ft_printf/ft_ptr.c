/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:32:20 by ayouikan          #+#    #+#             */
/*   Updated: 2026/11/30 17:03:29 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
