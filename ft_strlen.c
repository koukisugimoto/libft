/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:33:23 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/16 02:54:34 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len] != '\0')
		len ++;
	return (len);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char str[6] = "ABCDE";
// 	printf("%zd", ft_strlen(str));
// }
