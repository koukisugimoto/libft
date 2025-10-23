/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 07:38:48 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:41:16 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bone(unsigned int n, char *s)
{
	(void)n;
	*s = '1';
}

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	len;
	size_t	index;

	len = ft_strlen(s);
	index = 0;
	while (index < len)
	{
		f(index, &s[index]);
		index++;
	}
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	s[] = "asdfg";

// 	printf("before : %s\n", s);
// 	ft_striteri(s, &ft_bone);
// 	printf("after : %s\n", s);
// }
