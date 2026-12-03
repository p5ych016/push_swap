/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_duplicates.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:05:35 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/03 13:21:23 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>

int check_digit(char *str)
{
    int i = 0;
    while(str[i])
    {
        if(!(str[i] >= '0' && str[i] <= '9'))
            return 1;
        i++;
    }
    return 0;
}

int ft_duplicates(int ac, char **av)
{
    int i;
    int j;

    i = 1;
    
    while (av[i])
    {
        if(check_digit(av[i]) == 1)
            return 1;
        j = i + 1;
        while (av[j])
        {
            if (ft_atoi(av[i]) == ft_atoi(av[j]))
                return (1);
            j++;
        }
        i++;
    }
    return (0);
}
