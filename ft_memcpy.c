/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 04:07:50 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/16 05:17:14 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*d_cpy;
	char	*s_cpy;

	d_cpy = (char *)dest;
	s_cpy = (char *)src;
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
