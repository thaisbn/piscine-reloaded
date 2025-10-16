/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thaberna <thaberna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 22:16:01 by thaberna          #+#    #+#             */
/*   Updated: 2025/10/08 12:01:11 by thaberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}
/*
#include <stdio.h>

int	main(void)

{
	printf("%d\n", ft_strcmp("ab", "ab")); // 0
	printf("%d\n", ft_strcmp("abc", "abd")); // -1
	printf("%d", ft_strcmp("abd", "abc")); // 1
	return (0);
}
*/