/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 05:00:58 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/22 06:31:06 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stdlib.h>

int	dig_count(int n)
{
	int	count;

	count = 1;
	if (n == INT_MIN)
		return (11);
	if (n < 0)
	{
		n *= -1;
		count += 1;
	}
	while (0 < n / 10)
	{
		n /= 10;
		count += 1;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		dig;
	int		sign;

	dig = dig_count(n);
	result = malloc(sizeof(char) * (dig + 1));
	if (!result)
		return (NULL);
	result[dig + 1] = '\0';
	if (n == INT_MIN)
		return ("-2147483648");
	if (n < 0)
	{
		n *= -1;
		sign = 1;
		result[0] = '-';
	}
	while (dig--)
	{
		if (sign == 1 && dig == 0)
			break ;
		result[dig] = n % 10 + '0';
		n /= 10;
	}
	return (result);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n;

// 	n = INT_MAX;
// 	printf("%s", ft_itoa(n));
// }
