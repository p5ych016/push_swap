/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_arges.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:05:39 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/03 15:43:54 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char **ft_parse_arges(int ac, char **av)
{
    int i;
    char **numbers;
    char *str;
    char *tmp;

    i = 1;
    str = ft_strdup("");
    if(!str)
        return (NULL);
    while (i < ac)
    {
        tmp = ft_strjoin(str, " ");
        free(str);
        str = tmp;
        if(!str)
            return NULL;
        tmp = ft_strjoin(str, av[i]);
        free(str);
        str = tmp;
        if(!str)
            return NULL;
        i++;
    }
    numbers = ft_split(str, ' ');
    return (free(str),numbers);
}
