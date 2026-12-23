/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 12:11:19 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 19:58:45 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	bool	new_word;
	size_t	count;
	size_t	pos;

	new_word = true;
	count = 0;
	pos = 0;
	while (s[pos])
	{
		if (s[pos] != c)
		{
			if (new_word)
				count++;
			new_word = false;
		}
		else
			new_word = true;
		pos++;
	}
	return (count);
}

static char	**free_result(char **result)
{
	size_t	pos;

	pos = 0;
	while (result[pos])
	{
		free(result[pos]);
		pos++;
	}
	free(result);
	return (NULL);
}

static size_t	get_word_len(char const **s, char c)
{
	size_t	len;

	while (**s == c && **s)
		(*s)++;
	len = 0;
	while ((*s)[len] != c && (*s)[len])
		len++;
	return (len);
}

char	**ft_split(char const *s, char c)
{
	size_t	n_words;
	char	**result;
	size_t	pos;
	size_t	len;

	if (!s)
		return (NULL);
	n_words = count_words(s, c);
	result = ft_calloc(n_words + 1, sizeof(char *));
	if (!result)
		return (NULL);
	pos = 0;
	while (pos < n_words)
	{
		len = get_word_len(&s, c);
		result[pos] = ft_calloc(len + 1, sizeof(char));
		if (!result[pos])
			return (free_result(result));
		ft_strlcpy(result[pos], s, len + 1);
		s += len;
		pos++;
	}
	return (result);
}
