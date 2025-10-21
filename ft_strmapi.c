/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 07:12:40 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/22 07:37:45 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t	ft_strlen(const char *str);

char	ft_c_toupper(char c)
{
	if ('a' < c && c < 'z')
		c = c - ('a' - 'A');
	return (c);
}

char	my_toupper(unsigned int i, char c)
{
	(void)i;
	return (ft_c_toupper(c));
}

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
