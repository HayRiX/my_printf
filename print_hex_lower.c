/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex_lower.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aryahi <aryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 22:37:40 by aryahi            #+#    #+#             */
/*   Updated: 2025/11/14 15:49:46 by aryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex_lower(unsigned int n)
{
	char	*base;
	char	str[11];
	int		count;
	int		i;

	base = "0123456789abcdef";
	count = 0;
	i = 0;
	if (n == 0)
		return (write(1, "0", 1));
	while (n > 0)
	{
		str[i++] = base[n % 16];
		n /= 16;
	}
	while (i-- > 0)
		count += write(1, &str[i], 1);
	return (count);
}
