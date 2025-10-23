/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 00:11:10 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:40:24 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if ('0' <= c && c <= '9')
		return (1);
	return (0);
}

// #include <stdio.h>
// #include<ctype.h>
// int	main(void)
// {
// 	char alpha_1 = 'a';
// 	char alpha_2 = 'Z';
// 	char num = '0';
// 	int	nbr = 48;

// 	printf("%d\n", ft_isdigit(alpha_1));
// 	printf("%d\n", ft_isdigit(alpha_2));
// 	printf("%d\n", ft_isdigit(num));
// 	printf("%d\n", ft_isdigit(nbr));
// 	printf("%d\n", isdigit(nbr));
// }
