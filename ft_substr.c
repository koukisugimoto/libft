/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 19:13:46 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/21 16:35:31 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

size_t			ft_strlen(const char *str);
size_t			ft_strlcpy(char *dest, const char *str, size_t size);

static size_t	judge_min(size_t a, size_t b)
{
	if (a < b)
		return (a);
	return (b);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*tmp;
	size_t	start_to_len;
	size_t	s_len;
	size_t	min_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len < start)
	{
		tmp = (char *)malloc(sizeof(char));
		*tmp = '\0';
		return (tmp);
	}
	start_to_len = s_len - start;
	min_len = judge_min(len, start_to_len);
	tmp = (char *)malloc(sizeof(char) * min_len + 1);
	if (!tmp)
		return (NULL);
	ft_strlcpy(tmp, s + start, min_len + 1);
	return (tmp);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char const	*s;
// 	char		*sub;

// 	s = "trip to Tokyo";
// 	printf("--- Case 1: Normal ---\n");
// 	sub = ft_substr(s, 8, 5);
// 	if (sub)
// 	{
// 		printf("Result: \"%s\"\n", sub);
// 		free(sub);
// 	}
// 	else
// 		printf("Result: NULL\n");
// 	printf("\n--- Case 2: Length is too long ---\n");
// 	sub = ft_substr(s, 8, 100);
// 	if (sub)
// 	{
// 		printf("Result: \"%s\"\n", sub);
// 		free(sub);
// 	}
// 	else
// 		printf("Result: NULL\n");
// 	printf("\n--- Case 3: Start is out of bounds ---\n");
// 	sub = ft_substr(s, 20, 5);
// 	if (sub)
// 	{
// 		printf("Result: \"%s\" (should be empty)\n", sub);
// 		free(sub);
// 	}
// 	else
// 		printf("Result: NULL\n");
// 	return (0);
// }
