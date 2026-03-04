/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:12:25 by ykosebas          #+#    #+#             */
/*   Updated: 2026/03/04 12:58:52 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_string(char *str, size_t *char_count)
{
	int	i;

	if (!str)
	{
		ft_print_string("(null)", char_count);
		return ;
	}
	i = 0;
	while (str[i])
	{
		ft_print_char(str[i], char_count);
		i++;
	}
}
