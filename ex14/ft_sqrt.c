/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thaberna <thaberna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 11:57:42 by thaberna          #+#    #+#             */
/*   Updated: 2025/10/08 11:34:42 by thaberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	if (nb <= 0)
		return (0);
	i = 1;
	while (i <= nb / i)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_sqrt(9));  // 3
	printf("%d\n", ft_sqrt(25)); // 5
	printf("%d\n", ft_sqrt(10)); // 0
	printf("%d\n", ft_sqrt(0));  // 0
	printf("%d\n", ft_sqrt(-5)); // 0
	return (0);
}
*/