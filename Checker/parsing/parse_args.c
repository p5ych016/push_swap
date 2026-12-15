/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse_args.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/08 05:05:28 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:20:21 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker.h"

static void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static int	parse_string(char *str, t_stack *a)
{
	char	**nbrs;
	t_node	*sv;
	int		n;
	int		i;

	nbrs = ft_split(str, ' ');
	if (!nbrs)
		return (0);
	if (!nbrs[0])
		return (free_split(nbrs), 0);
	i = 0;
	while (nbrs[i])
	{
		if (!parse_number(nbrs[i], &n) || !check_duplicates(a, n))
			return (free_split(nbrs), 0);
		sv = new_node(n);
		if (!sv)
			return (free_split(nbrs), 0);
		stack_add_back(a, sv);
		i++;
	}
	free_split(nbrs);
	return (1);
}

int	parse_args(int ac, char **av, t_stack *a)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!parse_string(av[i], a))
			return (0);
		i++;
	}
	return (1);
}
