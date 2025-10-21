/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:09:31 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/22 00:48:35 by kosugimo         ###   ########.fr       */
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
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	j = ft_strlen(s1) - 1;
	while (judge_is_set(s1[i], set) == 1)
		i++;
	while ((judge_is_set(s1[j], set)) == 1)
		j--;
	trimed = (char *)malloc(sizeof(char) * (j - i + 1));
	k = 0;
	while (k < j - i + 1)
	{
		trimed[k] = s1[i + k];
		k++;
	}
	trimed[k] = '\0';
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
