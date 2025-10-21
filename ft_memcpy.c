/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 04:07:50 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/19 17:46:14 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d_cpy;
	unsigned char	*s_cpy;

	d_cpy = (unsigned char *)dest;
	s_cpy = (unsigned char *)src;
	while (n--)
		*d_cpy++ = *s_cpy++;
	return (dest);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char dest[6] = "";
// 	char src[6] = "abcdef";
// 	int	n = 4;

// 	ft_memcpy(dest, src, n);
// 	printf("%s", dest);
// }
