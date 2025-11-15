/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aryahi <aryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 21:50:34 by aryahi            #+#    #+#             */
/*   Updated: 2025/11/12 22:43:00 by aryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	print_char(int c);
int	print_string(char *str);
int	print_pointer(void *p);
int	print_int(int n);
int	print_unsigned(unsigned int n);
int	print_hex_lower(unsigned int n);
int	print_hex_upper(unsigned int n);

#endif