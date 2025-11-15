/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aryahi <aryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 22:37:47 by aryahi            #+#    #+#             */
/*   Updated: 2025/11/12 22:39:14 by aryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_pointer(void *p)
{
	unsigned long	n;
	int				i;
	int				count;
	char			ptr[21];
	char			*base;

	if (!p)
		return (write(1, "(nil)", 5));
	count = 0;
	i = 0;
	n = (unsigned long)p;
	base = "0123456789abcdef";
	count += write(1, "0x", 2);
	if (n == 0)
		ptr[i++] = '0';
	while (n > 0)
	{
		ptr[i++] = base[n % 16];
		n /= 16;
	}
	while (i-- > 0)
		count += write(1, &ptr[i], 1);
	return (count);
}
