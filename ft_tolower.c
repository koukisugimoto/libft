/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 21:38:57 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/17 21:39:48 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if ('A' < c && c < 'Z')
		c = c + ('a' - 'A');
	return (c);
}

#include <stdio.h>

int	main(void)
{
	char	c;
	int		i;

	c = 'c';
	printf("%c\n", ft_tolower(c));
	c = 'C';
	printf("%c\n", ft_tolower(c));
	c = '4';
	printf("%c\n", ft_tolower(c));
	i = 30;
	printf("%d\n", ft_tolower(i));
}
