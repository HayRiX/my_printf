/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aryahi <aryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 22:37:43 by aryahi            #+#    #+#             */
/*   Updated: 2025/11/12 22:39:49 by aryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned int n)
{
	int				count;
	unsigned int	nb;

	count = 0;
	nb = n;
	if (nb >= 10)
		count += print_unsigned(nb / 10);
	count += print_char((nb % 10) + '0');
	return (count);
}
