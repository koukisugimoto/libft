/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:13:42 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/19 18:03:53 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strrchr(const char *str, int c)
{
	char	*last_found;

	last_found = NULL;
	while (*str)
	{
		if (*str == (char)c)
			last_found = (char *)str;
		str++;
	}
	if (*str == (char)c)
		last_found = (char *)str;
	return (last_found);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	str1[] = "abcdcef";
// 	char	str2[] = "abcdcef";
// 	char	c;

// 	c = 'c';
// 	printf("%s\n", ft_strrchr(str1, c));
// 	printf("%s\n", strrchr(str2, c));
// }
