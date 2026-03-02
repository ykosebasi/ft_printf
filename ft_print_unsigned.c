/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:03:34 by ykosebas          #+#    #+#             */
/*   Updated: 2026/03/02 12:24:10 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_unsigned(unsigned int n, size_t *char_count)
{
	if (n >= 10)
	{
		ft_print_unsigned(n / 10, char_count);
	}
	ft_print_char((n % 10) + '0', char_count);
}
