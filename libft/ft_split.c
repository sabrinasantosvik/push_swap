/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:29:04 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/18 15:51:22 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**freedom(char **matriz, size_t m)
{
	while (m > 0)
	{
		m--;
		free(matriz[m]);
	}
	free(matriz);
	return (NULL);
}

static char	**fill(char const *s, char **matriz, char c, size_t total_words)
{
	size_t	i;
	size_t	start;
	size_t	m;

	i = 0;
	m = 0;
	while (s[i] && m < total_words)
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			matriz[m] = ft_substr(s, start, i - start);
			if (matriz[m] == NULL)
				return (freedom(matriz, m));
			m++;
		}
		else
			i++;
	}
	return (matriz);
}

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	words;
	size_t	in_word;

	i = 0;
	in_word = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] == c)
			in_word = 0;
		if (s[i] != c && !in_word)
		{
			words++;
			in_word = 1;
		}
		i++;
	}
	return (words);
}

char	**ft_split(char const *s, char c)
{
	char	**matriz;
	size_t	total_words;

	if (!s)
		return (NULL);
	total_words = count_words(s, c);
	matriz = malloc((total_words + 1) * sizeof(char *));
	if (!matriz)
		return (NULL);
	matriz = fill(s, matriz, c, total_words);
	if (!matriz)
		return (NULL);
	matriz[total_words] = NULL;
	return (matriz);
}
