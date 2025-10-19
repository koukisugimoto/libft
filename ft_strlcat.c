/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:45:07 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/17 19:25:30 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str);

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	sum_len;

	sum_len = ft_strlen(dest) + ft_strlen(src);
	while (*dest)
		dest++;
	while (size--)
		*dest++ = *src++;
	*dest = '\0';
	return (sum_len);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	dest[10] = "abc";
// 	char	str[] = "ABC";
// 	size_t	size;

// 	size = 2;
// 	ft_strlcat(dest, str, size);
// 	printf("%s", dest);
// }
