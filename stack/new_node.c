#include "../push_swap.h"

t_node	*new_node(int content)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new -> index = 0;
	new->value = content;
	new->next = NULL;
	return (new);
}