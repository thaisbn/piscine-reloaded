/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thaberna <thaberna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 18:19:05 by thaberna          #+#    #+#             */
/*   Updated: 2025/10/04 11:51:32 by thaberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*
#include <stdio.h>
int	main(void)
{
	int	v1;
	int	v2;

	v1 = 50;
	v2 = 25;
	ft_swap(&v1, &v2);
	printf("v1 = %d, v2 = %d\n", v1, v2);
}
*/