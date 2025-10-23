/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 19:25:47 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:41:50 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	unsigned char	u_c;

	u_c = (unsigned char)c;
	if ('a' < u_c && u_c < 'z')
		u_c = u_c - ('a' - 'A');
	return ((int)u_c);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	c;
// 	int		i;

// 	c = 'c';
// 	printf("%c\n", ft_toupper(c));
// 	c = 'C';
// 	printf("%c\n", ft_toupper(c));
// 	c = '4';
// 	printf("%c\n", ft_toupper(c));
// 	i = 30;
// 	printf("%d\n", ft_toupper(i));
// }
