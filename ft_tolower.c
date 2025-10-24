/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 21:38:57 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:59:50 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	unsigned char	u_c;

	u_c = (unsigned char)c;
	if ('A' <= u_c && u_c <= 'Z')
		u_c = u_c + ('a' - 'A');
	return ((int)u_c);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	c;
// 	int		i;

// 	c = 'c';
// 	printf("%c\n", ft_tolower(c));
// 	c = 'C';
// 	printf("%c\n", ft_tolower(c));
// 	c = '4';
// 	printf("%c\n", ft_tolower(c));
// 	i = 30;
// 	printf("%d\n", ft_tolower(i));
// }
