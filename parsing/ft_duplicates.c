/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_duplicates.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:05:35 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/04 14:42:56 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

int ft_duplicates(char **av)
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
#include <stdio.h>

int main (int ac, char **av)
{
    int check = ft_duplicates(av);
    if(check == 1)
        printf("error marke");   
}