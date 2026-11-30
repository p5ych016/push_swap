/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_base.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 15:19:58 by ayouikan          #+#    #+#             */
/*   Updated: 2026/11/30 17:02:55 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
