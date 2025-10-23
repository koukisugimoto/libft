/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 00:55:49 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:40:32 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (' ' <= c && c <= '~')
		return (1);
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char c = 'A';
// 	printf("c : %d\n", ft_isprint(c));
// 	c = '\t';
// 	printf("c : %d\n", ft_isprint(c));
// 	c = ' ';
// 	printf("c : %d\n", ft_isprint(c));
// 	c = 10;
// 	printf("c : %d\n", ft_isprint(c));
// }
