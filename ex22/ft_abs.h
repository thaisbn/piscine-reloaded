/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_abs.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thaberna <thaberna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 18:07:08 by thaberna          #+#    #+#             */
/*   Updated: 2025/10/04 14:08:06 by thaberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_ABS_H
# define FT_ABS_H

# define ABS(Value) ((Value) < 0 ? -(Value) : (Value))

#endif

/*
To creat the "main.c" test file.
#include <stdio.h>
#include "ft_abs.h"

   int main(void)
   {
		printf("%d\n", ABS(-5));        // 5
		printf("%d\n", ABS(0));         // 0
		printf("%d\n", ABS(42));        // 42
		printf("%d\n", ABS(-3 + 2));    // 1
		int x = -7;
		printf("%d\n", ABS(x));         // 7
		return (0);
   }
*/