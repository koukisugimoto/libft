/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 03:04:26 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/19 17:43:38 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*s_cpy;

	s_cpy = (unsigned char *)s;
	while (n--)
		*s_cpy++ = c;
	return (s);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char s[6] = "abcde";
// 	char c = 'A';
// 	size_t n = 4;

// 	ft_memset(s, c, n);
// 	printf("%s", s);
// }
