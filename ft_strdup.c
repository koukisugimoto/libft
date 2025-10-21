/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 19:00:27 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/20 21:14:46 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str);

char	*ft_strdup(const char *s)
{
	char	*p;
	size_t	len;
	size_t	index;

	index = 0;
	len = ft_strlen(s);
	p = (char *)malloc(sizeof(char) * len + 1);
	if (!p)
		return (NULL);
	while (s[index])
	{
		p[index] = s[index];
		index++;
	}
	p[index] = '\0';
	return (p);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *src = "abc";
// 	printf("%s", ft_strdup(src));
// }
