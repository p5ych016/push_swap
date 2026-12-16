/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:46:21 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:46:22 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	if (ac < 2)
		return (0);
	a = malloc(sizeof(t_stack));
	if (!a)
		return (write(2, "Error\n", 6), 1);
	b = malloc(sizeof(t_stack));
	if (!b)
		return (free(a), write(2, "Error\n", 6), 1);
	init_stack(a);
	init_stack(b);
	if (!parse_args(ac, av, a))
	{
		free_all(a, b);
		return (write(2, "Error\n", 6), 1);
	}
	checker(a, b);
	free_all(a, b);
	return (0);
}
