/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:59:59 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/04 15:17:43 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>

typedef struct s_node
{
    int             value;
    struct s_node   *next;
}   t_node;


typedef struct s_stack
{
    t_node  *top;
    int     size;
}   t_stack;

/*=============ft_printf==============*/
#include <stdarg.h>
#include <unistd.h>

int ft_putchar(char c);
int ft_putnbr(int n);
int ft_putstr(char *s);
int ft_base(char *str, unsigned long nb);
size_t ft_strlen(const char *s);
int ft_printf(const char *format, ...);
int ft_ptr(void *p);

/*==============libft===============*/
char *ft_strjoin(char const *s1, char const *s2);
size_t ft_strlen(const char *s);
void *ft_memcpy(void *dest, const void *src, size_t n);
size_t ft_strlcat(char *dest, const char *src, size_t dsize);
char *ft_strdup(const char *s);
int ft_atoi(const char *nptr);
int ft_isdigit(int c);
char **ft_split(char const *s, char c);
int ft_duplicates(char **av);
char **ft_parse_arges(int ac, char **av);

#endif