/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 05:21:33 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/20 21:11:24 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str);

size_t	ft_strlcpy(char *dest, const char *str, size_t size)
{
	size_t	str_len;

	str_len = ft_strlen(str);
	if (size != 0)
	{
		size -= 1;
		while (size-- && *str)
			*dest++ = *str++;
		*dest = '\0';
	}
	return (str_len);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	dest[10] = "";
// 	char	str[] = "abcde";

// 	// printf("%zd", ft_strlcpy(dest, str, 3));
// 	ft_strlcpy(dest, str, 3);
// 	printf("%s", dest);
// }
