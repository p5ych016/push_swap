/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_instruction.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:39:32 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:39:33 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] != '\n')
	{
		if (s1[i] != s2[i])
			return (((unsigned char *) s1)[i] - ((unsigned char *) s2)[i]);
		i++;
	}
	if (s1[i] == '\n')
		return (0 - (unsigned char) s2[i]);
	return (((unsigned char *) s1)[i] - ((unsigned char *) s2)[i]);
}

int	check_instruction(char *s)
{
	if (!ft_strcmp(s, "pa"))
		return (1);
	else if (!ft_strcmp(s, "pb"))
		return (1);
	else if (!ft_strcmp(s, "rra"))
		return (1);
	else if (!ft_strcmp(s, "rrb"))
		return (1);
	else if (!ft_strcmp(s, "rrr"))
		return (1);
	else if (!ft_strcmp(s, "ra"))
		return (1);
	else if (!ft_strcmp(s, "rb"))
		return (1);
	else if (!ft_strcmp(s, "rr"))
		return (1);
	else if (!ft_strcmp(s, "sa"))
		return (1);
	else if (!ft_strcmp(s, "sb"))
		return (1);
	else if (!ft_strcmp(s, "ss"))
		return (1);
	else
		return (0);
}
