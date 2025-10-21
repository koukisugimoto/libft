/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kosugimo <kosugimo@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:43:16 by kosugimo          #+#    #+#             */
/*   Updated: 2025/10/20 00:15:52 by kosugimo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strncmp(const char *s1, const char *s2, size_t num)
{
	if (num == 0)
		return (0);
	while (1 < num && *s1 == *s2 && *s1 && *s2)
	{
		s1++;
		s2++;
		num--;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	str1[16] = "ABCDE";
// 	char	str2[16] = "ABCDE";
// 	char	str3[16] = "ABcd";

// 	// 文字列"ABCDE"と"ABCDE"を比較
// 	if (ft_strncmp(str1, str2, 3) == 0) // 同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str2);
// 	}
// 	else // 異なる文字列の場合
// 	{
// 		printf("%sと%sは異なる文字列です。\n", str1, str2);
// 	}
// 	// 本家文字列"ABCDE"と"ABCDE"を比較
// 	if (strncmp(str1, str2, 3) == 0) // 同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str2);
// 	}
// 	else // 異なる文字列の場合
// 	{
// 		printf("%sと%sは異なる文字列です。\n", str1, str2);
// 	}
// 	// 文字列"ABCDE"と"ABcd"を比較
// 	if (ft_strncmp(str1, str3, 2) == 0) // 同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str3);
// 	}
// 	else // 異なる文字列の場合
// 	{
// 		printf("%sと%sは異なる文字列です。\n", str1, str3);
// 	}
// 	// 本家文字列"ABCDE"と"ABcd"を比較
// 	if (strncmp(str1, str3, 2) == 0) // 同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str3);
// 	}
// 	else // 異なる文字列の場合
// 	{
// 		printf("%sと%sは異なる文字列です。\n", str1, str3);
// 	}
// 	// 文字列"ABCDE"と"ABcd"の2バイト目まで比較
// 	if (ft_strncmp(str1, str3, 2) == 0) // 2バイト目まで同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str3);
// 	}
// 	else // 2バイト目まで異なる文字列の場合
// 	{
// 		printf("%sと%sは2バイト目まで同じ文字列です。\n", str1, str3);
// 	}
// 	// 本家文字列"ABCDE"と"ABcd"の2バイト目まで比較
// 	if (strncmp(str1, str3, 2) == 0) // 2バイト目まで同じ文字列の場合
// 	{
// 		printf("%sと%sは同じ文字列です。\n", str1, str3);
// 	}
// 	else // 2バイト目まで異なる文字列の場合
// 	{
// 		printf("%sと%sは2バイト目まで同じ文字列です。\n", str1, str3);
// 	}
// 	return (0);
// }
