/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:03:27 by ykosebas          #+#    #+#             */
/*   Updated: 2026/03/04 12:54:56 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_pointer(void *ptr, size_t *char_count)
{
	if (!ptr)
	{
		ft_print_string("(nil)", char_count);
		return ;
	}
	else
	{
		ft_print_string("0x", char_count);
		ft_print_hexadecimal((unsigned long)ptr, 'x', char_count);
	}
}
