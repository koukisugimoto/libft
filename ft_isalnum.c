/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:56:42 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:40:14 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z') || ('0' <= c
			&& c <= '9'))
		return (1);
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char	c;

// 	c = 'A';
// 	printf("%d\n", ft_isalnum(c));
// 	c = 'a';
// 	printf("%d\n", ft_isalnum(c));
// 	c = '0';
// 	printf("%d\n", ft_isalnum(c));
// 	c = '\t';
// 	printf("%d\n", ft_isalnum(c));
// }
