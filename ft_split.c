/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 18:54:11 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 19:00:44 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i ++;
		if (s[i] != '\0')
			count ++;
		while (s[i] != '\0' && s[i] != c)
			i ++;
	}
	return (count);
}

static size_t	*word_size(char const *s, char c, size_t words)
{
	size_t	i;
	size_t	count;
	size_t	*arr;
	size_t	j;

	i = 0;
	j = 0;
	arr = malloc(words * sizeof(size_t));
	if (!arr)
		return (NULL);
	while (s[i])
	{
		count = 0;
		while (s[i] == c)
			i ++;
		while (s[i] != '\0' && s[i] != c)
		{
			count ++;
			i ++;
		}
		arr[j] = count;
		j++;
	}
	return (arr);
}

static void	fill_splitted(char const *s, char c, size_t *words_sz, char **sa)
{
	size_t	j;
	size_t	i;
	size_t	words;

	words = count_words(s, c);
	i = 0;
	j = 0;
	while (j < words)
	{
		while (s[i] == c)
			i ++;
		if (s[i] == '\0')
			break ;
		sa[j] = ft_substr(s, (unsigned int)i, words_sz[j]);
		i = i + words_sz[j];
		j ++;
	}
	sa[j] = NULL;
}

char	**ft_split(char const *s, char c)
{
	char	**sa;
	size_t	words;
	size_t	*words_sz;

	words = count_words(s, c);
	sa = malloc((words + 1) * sizeof(char *));
	if (!sa)
		return (NULL);
	words_sz = word_size(s, c, words);
	if (!words_sz)
	{
		free(sa);
		return (NULL);
	}
	fill_splitted(s, c, words_sz, sa);
	free(words_sz);
	return (sa);
}
