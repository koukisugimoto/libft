/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 01:35:09 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/26 01:33:37 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*arr;
	size_t	index;

	if (size == 0)
	{
		arr = malloc(0);
		return (arr);
	}
	if (size != 0 && SIZE_MAX / size < nmemb)
		return (NULL);
	arr = (char *)malloc(sizeof(char) * (nmemb * size));
	if (!arr)
		return (NULL);
	index = -1;
	while (++index < nmemb * size)
		arr[index] = 0;
	return (arr);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int		*arr;
// 	size_t	count;
// 	size_t	i;

// 	count = 10;
// 	printf("Attempting to allocate memory for %zu integers...\n", count);
// 	arr = (int *)ft_calloc(count, sizeof(int));
// 	if (arr == NULL)
// 	{
// 		printf("Error: ft_calloc failed to allocate memory!\n");
// 		return (1);
// 	}
// 	printf("Memory allocated successfully.\n\n");
// 	printf("Verifying memory content:\n");
// 	i = 0;
// 	while (i < count)
// 	{
// 		printf("arr[%zu] = %d\n", i, arr[i]);
// 		i++;
// 	}
// 	free(arr);
// 	printf("\nMemory has been freed.\n");
// 	return (0);
// }
