/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 00:42:20 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:40:21 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (0 <= c && c <= 127)
		return (1);
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	int c = -3;
// 	while (++c <= 129)
// 		printf("c = %d: return: %d\n", c, ft_isascii(c));
// 	char c2 = 'A';
// 	printf("%d\n", ft_isascii(c2));
// }
