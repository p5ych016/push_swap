/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_instruction.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:39:49 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:39:50 by ayouikan         ###   ########.fr       */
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

int	ft_check(char *s)
{
	if (!ft_strcmp(s, "pa"))
		return (1);
	else if (!ft_strcmp(s, "pb"))
		return (2);
	else if (!ft_strcmp(s, "rra"))
		return (3);
	else if (!ft_strcmp(s, "rrb"))
		return (4);
	else if (!ft_strcmp(s, "rrr"))
		return (5);
	else if (!ft_strcmp(s, "ra"))
		return (6);
	else if (!ft_strcmp(s, "rb"))
		return (7);
	else if (!ft_strcmp(s, "rr"))
		return (8);
	else if (!ft_strcmp(s, "sa"))
		return (9);
	else if (!ft_strcmp(s, "sb"))
		return (10);
	else if (!ft_strcmp(s, "ss"))
		return (11);
	else
		return (0);
}

int	execute_instruction(char *s, t_stack *a, t_stack *b)
{
	if (ft_check(s) == 1)
		pa(a, b);
	else if (ft_check(s) == 2)
		pb(a, b);
	else if (ft_check(s) == 3)
		rra(a);
	else if (ft_check(s) == 4)
		rrb(b);
	else if (ft_check(s) == 5)
		rrr(a, b);
	else if (ft_check(s) == 6)
		ra(a);
	else if (ft_check(s) == 7)
		rb(b);
	else if (ft_check(s) == 8)
		rr(a, b);
	else if (ft_check(s) == 9)
		sa(a);
	else if (ft_check(s) == 10)
		sb(b);
	else if (ft_check(s) == 11)
		ss(a, b);
	return (0);
}
