/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   new_node.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 10:22:31 by username         #+#    #+#              */
/*   Updated: 2026/12/13 10:22:31 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*new_node(int content)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->index = 0;
	new->value = content;
	new->next = NULL;
	return (new);
}
