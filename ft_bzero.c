/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 03:56:33 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/16 04:07:06 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	ft_bzero(void *s, size_t n)
{
	char	*s_cpy;

	s_cpy = (char *)s;
	while (n--)
		*s_cpy++ = '\0';
}

// #include <stdio.h>
// int	main(void)
// {
// 	char s[6] = "abcde";
// 	size_t n = 3;

// 	printf("Before: %s\n", s);
// 	ft_bzero(s, n);

// 	printf("After: ");
// 	for (size_t i = 0; i < 6; i++)
// 	{
// 		if (s[i] == '\0')
// 		{
// 			printf("[\\0] ");
// 		}
// 		else
// 		{
// 			printf("[%c] ", s[i]);
// 		}
// 	}
// 	return (0);
// }
