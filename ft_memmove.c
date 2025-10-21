/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 04:18:13 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/19 17:46:35 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d_cpy;
	unsigned const char	*s_cpy;

	d_cpy = (unsigned char *)dest;
	s_cpy = (unsigned char *)src;
	if (d_cpy == s_cpy || n == 0)
		return (dest);
	if (d_cpy == NULL && s_cpy == NULL)
		return (NULL);
	if (d_cpy < s_cpy)
	{
		while (n--)
			*d_cpy++ = *s_cpy++;
	}
	else
	{
		d_cpy = (unsigned char *)dest + n - 1;
		s_cpy = (unsigned char *)src + n - 1;
		while (n--)
			*d_cpy-- = *s_cpy--;
	}
	return (dest);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	dest[6] = "01234";
// 	char	src[6] = "abcdef";
// 	int		n;
// 	char	buffer[20] = "abcdefghij";

// 	n = 4;
// 	ft_memmove(dest, src, n);
// 	printf("%s\n", dest);
// 	ft_memmove(&buffer[5], &buffer[0], 4);
// 	printf("%s\n", buffer);
// 	return (0);
// }
