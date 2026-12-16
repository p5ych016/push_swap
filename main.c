/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:46:50 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:46:51 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		i;

	if (argc < 2)
		return (0);
	a = malloc(sizeof(t_stack));
	if (!a)
		return (write(2, "Error\n", 6), 1);
	b = malloc(sizeof(t_stack));
	if (!b)
		return (free(a), write(2, "Error\n", 6), 1);
	i = do_all(a, b, argc, argv);
	if (i == 0)
		return (0);
	free_all(a, b);
}
