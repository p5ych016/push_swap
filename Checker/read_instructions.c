/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_instructions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:40:05 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/16 09:40:06 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

int	read_instructions(int fd, t_stack *a, t_stack *b)
{
	char	*str;

	while (1)
	{
		str = get_next_line(fd);
		if (!str)
			return (1);
		if (!check_instruction(str))
		{
			free(str);
			return (0);
		}
		execute_instruction(str, a, b);
		free(str);
	}
}
