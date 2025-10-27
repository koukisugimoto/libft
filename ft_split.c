/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 00:48:56 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/27 17:20:54 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	index;
	size_t	count;

	index = 0;
	count = 0;
	while (s[index])
	{
		while (s[index] && s[index] == c)
			index++;
		if (s[index])
			count++;
		while (s[index] && s[index] != c)
			index++;
	}
	return (count);
}

static char	*word_dup(char const *s, size_t start, size_t end)
{
	char	*result;
	int		index;

	index = 0;
	result = malloc(sizeof(char) * (end - start + 1));
	if (!result)
		return (NULL);
	while (start < end)
	{
		result[index] = s[start];
		index++;
		start++;
	}
	result[index] = '\0';
	return (result);
}

static char	**free_all(char **s, size_t size)
{
	size_t	index;

	index = 0;
	while (index < size)
	{
		free(s[index]);
		index++;
	}
	free(s);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	index;
	size_t	start;
	size_t	count;
	char	**splited;

	if (!s)
		return (NULL);
	splited = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!splited)
		return (NULL);
	index = 0;
	count = -1;
	while (++count < count_words(s, c))
	{
		while (s[index] && s[index] == c)
			index++;
		start = index;
		while (s[index] && s[index] != c)
			index++;
		splited[count] = word_dup(s, start, index);
		if (!splited[count])
			return (free_all(splited, count));
	}
	splited[count] = NULL;
	return (splited);
}

// int	main(void)
// {
// 	char	*s;
// 	char	c;
// 	char	**result;
// 	size_t	index;

// 	s = "00Hello0New00World0";
// 	c = '0';
// 	result = ft_split(s, c);
// 	if (!result)
// 		return (-1);
// 	index = 0;
// 	while (result[index])
// 	{
// 		printf("[%s]\n", result[index]);
// 		index++;
// 	}
// }
