/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 23:13:39 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/23 20:39:49 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	res;
	int	sign;
	int	flag;

	res = 0;
	sign = 1;
	flag = 0;
	while (*nptr)
	{
		if (*nptr == '-' && flag == 0)
			sign *= -1;
		if ('0' <= *nptr && *nptr <= '9')
		{
			res = res * 10 + (*nptr - '0');
			flag = 1;
		}
		else if (flag == 1)
			break ;
		nptr++;
	}
	res *= sign;
	return (res);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	str[] = "+123a4a";

// 	printf("%d", ft_atoi(str));
// }
