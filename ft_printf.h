/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 12:49:19 by ykosebas          #+#    #+#             */
/*   Updated: 2026/03/04 12:49:19 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
void	ft_format_type(char c, va_list args, size_t *char_count);
void	ft_print_char(char c, size_t *char_count);
void	ft_print_string(char *str, size_t *char_count);
void	ft_print_integer(int n, size_t *char_count);
void	ft_print_unsigned(unsigned int n, size_t *char_count);
void	ft_print_hexadecimal(unsigned long n, char c, size_t *char_count);
void	ft_print_pointer(void *ptr, size_t *char_count);

#endif