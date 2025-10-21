/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:04:45 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/19 19:25:20 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;
	int				gap;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	gap = 0;
	while (n--)
	{
		if (*str1 != *str2)
			gap += (*str1 - *str2);
		str1++;
		str2++;
	}
	return (gap);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	data1;
// 	char	data2;
// 	int		ret;

// 	data1 = 0x10;
// 	data2 = 0x20;
// 	ret = memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	ret = ft_memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	printf("\n");
// 	data1 = 0x20;
// 	data2 = 0x20;
// 	ret = memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	ret = ft_memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	printf("\n");
// 	data1 = 0x20;
// 	data2 = 0x10;
// 	ret = memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	ret = ft_memcmp(&data1, &data2, sizeof(char));
// 	printf("%#x : %#x = %d\n", data1, data2, ret);
// 	return (0);
// }
