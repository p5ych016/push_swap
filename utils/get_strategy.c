/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:45:31 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:45:33 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (((unsigned char *) s1)[i] - ((unsigned char *) s2)[i]);
		i++;
	}
	return (((unsigned char *) s1)[i] - ((unsigned char *) s2)[i]);
}

int	get_strategy(char *s1)
{
	if (!ft_strcmp(s1, "--simple"))
		return (1);
	if (!ft_strcmp(s1, "--medium"))
		return (2);
	if (!ft_strcmp(s1, "--complex"))
		return (3);
	if (!ft_strcmp(s1, "--adaptive"))
		return (4);
	if (!ft_strcmp(s1, "--bench"))
		return (5);
	return (0);
}
