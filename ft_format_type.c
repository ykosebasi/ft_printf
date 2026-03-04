/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_type.c                                     :+:      :+:    :+: */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 18:00:10 by ykosebas          #+#    #+#             */
/*   Updated: 2026/02/27 20:30:11 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_format_type(char c, va_list args, size_t *char_count)
{
	if (c == 'c')
		ft_print_char(va_arg(args, int), char_count);
	else if (c == 's')
		ft_print_string(va_arg(args, char *), char_count);
	else if (c == 'd' || c == 'i')
		ft_print_integer(va_arg(args, int), char_count);
	else if (c == 'u')
		ft_print_unsigned(va_arg(args, unsigned int), char_count);
	else if (c == 'x' || c == 'X')
		ft_print_hexadecimal(va_arg(args, unsigned int), c, char_count);
	else if (c == 'p')
		ft_print_pointer(va_arg(args, void *), char_count);
	else if (c == '%')
		ft_print_char('%', char_count);
}
