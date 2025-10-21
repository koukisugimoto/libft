/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:09:31 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/21 23:14:47 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str);

int	judge_is_set(char const c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimed;
	char	*s1_cpy;
	size_t	s1_len;
	size_t	trimed_len;

	s1_len = ft_strlen(s1);
	trimed_len = (s1_len - (ft_strlen(set)));
	trimed = (char *)malloc(sizeof(char) * (trimed_len + 1));
	while (judge_is_set(*s1_cpy, set))
		s1_cpy++;
	*trimed = *s1_cpy;
	while (*s1_cpy)
		s1++;
	s1_cpy = (char *)s1;
	while ((judge_is_set(*s1, set)))
	{
		*s1_cpy = '\0';
		s1--;
	}
	return (trimed);
}

#include <stdio.h>

int	main(void)
{
	char	*str;
	char	*set;

	str = "@ @daodjai@djaod @";
	set = "@ ";
	printf("%s", ft_strtrim(str, set));
}
