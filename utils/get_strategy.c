/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_strategy.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 10:23:27 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:23:27 by username        ###   ########.fr        */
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
