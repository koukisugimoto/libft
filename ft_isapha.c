/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   isapha.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 21:44:49 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/15 22:06:10 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(char c)
{
	if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
		return (1);
	return (0);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char alpha_1 = 'a';
// 	char alpha_2 = 'Z';
// 	char num = '0';
// 	int	nbr = 1;

// 	printf("%d\n", ft_isalpha(alpha_1));
// 	printf("%d\n", ft_isalpha(alpha_2));
// 	printf("%d\n", ft_isalpha(num));
// 	printf("%d\n", ft_isalpha(nbr));
// }
