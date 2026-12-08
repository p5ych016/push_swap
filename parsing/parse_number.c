/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:31 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:32 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	parse_digits(char *str, int i, int sign, int *number)
{
	long	result;
	long	limit;
	int			digit;

	result = 0;
	if (sign == -1)
	    limit = -(long)INT_MIN;
	else
		limit = INT_MAX;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		digit = str[i] - '0';
		if (result > (limit - digit) / 10)
			return (0);
		result = result * 10 + digit;
		i++;
	}
	*number = (int)(sign * result);
	return (1);
}

int	parse_number(char *str, int *number)
{
	int	i;
	int	sign;

	if (!str || !number || !str[0])
		return (0);
	i = 0;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!str[i])
		return (0);
	return (parse_digits(str, i, sign, number));
}