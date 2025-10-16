/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thaberna <thaberna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 17:11:42 by thaberna          #+#    #+#             */
/*   Updated: 2025/10/08 18:28:04 by thaberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char *))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (tab[i])
	{
		if (f(tab[i]) == 1)
			count++;
		i++;
	}
	return (count);
}
/*
#include <stdio.h>

int	ft_count_if(char **tab, int (*f)(char*));

int	is_empty(char *str)
{
	if (str[0] == '\0')
		return (1);
	return (0);
}

int	main(void)
{
	char	*arr[] = {"42", "", "Piscine", "", "C", 0};

	printf("%d\n", ft_count_if(arr, &is_empty)); // 2
	return (0);
}
*/