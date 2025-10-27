/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.endp>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:09:31 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/25 01:54:48 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	judge_is_set(char const c, char const *set)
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
	size_t	start;
	size_t	end;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && judge_is_set(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (end > start && judge_is_set(s1[end - 1], set))
		end--;
	trimed = (char *)malloc(sizeof(char) * (end - start + 1));
	if (!trimed)
		return (NULL);
	i = 0;
	while (start < end)
	{
		trimed[i] = s1[start];
		i++;
		start++;
	}
	trimed[i] = '\0';
	return (trimed);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	*str;
// 	char	*set;

// 	str = "@ @abcde@12345 @";
// 	set = "@ ";
// 	printf("%s", ft_strtrim(str, set));
// }
