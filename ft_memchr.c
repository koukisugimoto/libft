/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:11:49 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/20 01:43:03 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*s_cpy;

	s_cpy = (unsigned char *)s;
	while (n--)
	{
		if (*s_cpy == (unsigned char)c)
			return (s_cpy);
		s_cpy++;
	}
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	data1[] = "abcde";
// 	char	data2[] = "abcde";
// 	char	*re1;
// 	char	*re2;

// 	re1 = ft_memchr(data1, 'c', sizeof(data1));
// 	printf("%s\n", re1);
// 	re2 = memchr(data2, 'c', sizeof(data2));
// 	printf("%s\n", re2);
// 	return (0);
// }
