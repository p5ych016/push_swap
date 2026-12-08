/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayouikan <ayouikan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:05:25 by ayouikan          #+#    #+#             */
/*   Updated: 2026/12/08 05:05:26 by ayouikan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int      ft_word_count(char const *s, char c)
{
        int     i;
        int     count;

        i = 0;
        count = 0;
        while (s[i])
        {
                if (s[i] != c && (i == 0 || s[i - 1] == c))
                {
                        count++;
                }
                i++;
        }
        return (count);
}

static char     *copy_words(char const *str, char c)
{
        int             len;
        char    *word;
        int             i;

        len = 0;
        i = 0;
        while (str[len] && str[len] != c)
                len++;
        word = malloc(sizeof(char) * (len + 1));
        if (!word)
                return (NULL);
        while (i < len)
        {
                word[i] = str[i];
                i++;
        }
        word[i] = '\0';
        return (word);
}

static void     free_split(char **split, int j)
{
        while (j > 0)
                free(split[--j]);
        free(split);
}

char    **ft_split(char const *s, char c)
{
        char    **split;
        int             i;
        int             j;

        i = 0;
        j = 0;
        split = malloc(sizeof(char *) * (ft_word_count(s, c) + 1));
        if (!split)
                return (NULL);
        while (s[i])
        {
                while (s[i] && s[i] == c)
                        i++;
                if (s[i])
                {
                        split[j] = copy_words(&s[i], c);
                        if (!split[j])
                                return (free_split(split, j), NULL);
                        j++;
                        while (s[i] && s[i] != c)
                                i++;
                }
        }
        return (split[j] = NULL, split);
}