/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                          :+:      :+:    :+: */
/*                                                    +:+ +:+         +:+     */
/*   By: ykosebas <ykosebas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 15:03:44 by ykosebas          #+#    #+#             */
/*   Updated: 2026/02/27 17:54:08 by ykosebas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
    va_list args;
    size_t  i;
    size_t  total_count;
    
    i = 0;
    total_count = 0;
    va_start(args, format);
    while(format[i] != '\0')
    {
        if(format[i] == '%')
        {
            i++;
            if (format[i] != '\0')
                ft_format_type(format[i], args, &total_count);
        }
        else
        {
            write(1, &format[i], 1);
            total_count++;
        }
        i++;
    }
    va_end(args);
    return (total_count);
}
