/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 07:12:40 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/27 17:21:34 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*str;
	size_t	len;
	size_t	index;

	len = ft_strlen(s);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	index = -1;
	while (++index < len)
		str[index] = f(index, s[index]);
	str[index] = '\0';
	return (str);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char const	*s;
// 	char		*result;

// 	s = "hello world";
// 	result = ft_strmapi(s, &my_toupper);
// 	if (result)
// 	{
// 		printf("Original: %s\n", s);
// 		printf("Result:   %s\n", result);
// 		free(result);
// 	}
// 	return (0);
// }
