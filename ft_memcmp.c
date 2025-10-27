/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:04:45 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/26 01:42:30 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (n--)
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
	}
	return (0);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	printf("Test 1 (-60): %d\n", ft_memcmp("XU1E8C", "Gk5xuOqn8ezNl6rH",
// 			(size_t)-60));
// 	printf("Test 2 (-45): %d\n", ft_memcmp("EnF02uRQU", "8CUIsq1f9ZS0BJ",
// 			(size_t)-45));
// 	printf("Test 3 (-96): %d\n", ft_memcmp("cQZU", "RKjIWn9U5", (size_t)-96));
// 	printf("Test 4 (-21): %d\n", ft_memcmp("w3Wv1XxdUcRKpLe5o",
// 			"4UtKuZRSFrWybc1M", (size_t)-21));
// 	printf("Test 5 ( 62): %d\n", ft_memcmp("NawVMm", "V0cUtDSfORPI2XFG",
// 			(size_t)62));
// 	return (0);
// }
