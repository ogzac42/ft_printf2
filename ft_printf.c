/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 03:30:06 by username          #+#    #+#             */
/*   Updated: 2026/12/17 08:21:27 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_handle_conversion(char format, va_list *args)
{
	if (format == 'c')
		return (print_char(args));
	if (format == 's')
		return (ft_print_string(args));
	if (format == 'd' || format == 'i')
		return (ft_number(args));
	if (format == 'u')
		return (ft_printf_unsigned_intiger(args));
	if (format == 'x' || format == 'X')
		return (hex(args, format));
	if (format == 'p')
		return (ptr(args));
	if (format == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (format == NULL)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			i++;
			count += ft_handle_conversion(format[i], &args);
		}
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
