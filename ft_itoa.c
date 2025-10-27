/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 05:00:58 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/27 17:20:34 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	dig_count(long int n)
{
	int	count;

	count = 1;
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

static void	fill_result(char *result, long num, int dig, int sign)
{
	while (dig--)
	{
		if (sign == 1 && dig == 0)
			break ;
		result[dig] = num % 10 + '0';
		num /= 10;
	}
}

char	*ft_itoa(int n)
{
	char	*result;
	int		dig;
	int		sign;
	long	num;

	num = (long)n;
	sign = 0;
	dig = dig_count(num);
	result = malloc(sizeof(char) * (dig + 1));
	if (!result)
		return (NULL);
	result[dig] = '\0';
	if (num < 0)
	{
		num *= -1;
		sign = 1;
		result[0] = '-';
	}
	fill_result(result, num, dig, sign);
	return (result);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n;

// 	n = INT_MIN;
// 	printf("%d\n", dig_count(n));
// 	printf("%s", ft_itoa(n));
// }
