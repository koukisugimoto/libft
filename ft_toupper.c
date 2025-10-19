/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 19:25:47 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/17 21:38:11 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if ('a' < c && c < 'z')
		c = c - ('a' - 'A');
	return (c);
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
