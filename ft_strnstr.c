/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:25:42 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/20 01:40:19 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strnstr(const char *s1, const char *s2, size_t len)
{
	size_t	i;
	size_t	j;

	if (*s2 == '\0')
		return ((char *)s1);
	i = 0;
	while (s1[i] && i < len)
	{
		j = 0;
		while (s2[j] && (i + j) < len && s1[i + j] == s2[j])
			j++;
		if (s2[j] == '\0')
			return ((char *)&s1[i]);
		i++;
	}
	return (NULL);
}

// #include <stdio.h>

// int	main(void)
// {
// 	const char	*s = "Lorem ipsum dolor sit amet";
// 	char		*result;

// 	result = ft_strnstr(s, "ipsum", 20);
// 	if (result)
// 		printf("Found: %s\n", result);
// 	else
// 		printf("Not found.\n");
// 	result = ft_strnstr(s, "sit", 15);
// 	if (result)
// 		printf("Found: %s\n", result);
// 	else
// 		printf("Not found.\n");
// 	result = ft_strnstr(s, "42tokyo", 30);
// 	if (result)
// 		printf("Found: %s\n", result);
// 	else
// 		printf("Not found.\n");
// 	return (0);
// }
