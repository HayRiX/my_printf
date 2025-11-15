/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aryahi <aryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 22:37:45 by aryahi            #+#    #+#             */
/*   Updated: 2025/11/12 22:39:30 by aryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_int(int n)
{
	int	num;
	int	count;

	num = n;
	count = 0;
	if (num == -2147483648)
		return (write(1, "-2147483648", 11));
	else if (num < 0)
	{
		count += write(1, "-", 1);
		num = -num;
	}
	if (num >= 10)
		count += print_int(num / 10);
	count += print_char((num % 10) + '0');
	return (count);
}
