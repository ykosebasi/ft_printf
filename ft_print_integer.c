/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_integer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:02:57 by ykosebas          #+#    #+#             */
/*   Updated: 2026/03/04 12:56:01 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_integer(int n, size_t *char_count)
{
	if (n < 0)
	{
		ft_print_char('-', char_count);
		if (n == -2147483648)
		{
			ft_print_string("2147483648", char_count);
			return ;
		}
		n = -n;
	}
	if (n >= 10)
	{
		ft_print_integer(n / 10, char_count);
	}
	ft_print_char((n % 10) + '0', char_count);
}
