/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 02:58:11 by username          #+#    #+#             */
/*   Updated: 2026/12/17 10:46:46 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>
#include <inttypes.h>

int     ft_print_string(va_list *args);
int     hex(va_list *args , char format);
int     ft_number(va_list *args);
int     ptr(va_list *args);
int     ft_printf_unsigned_intiger(va_list *arg);
int		ft_printf(const char *, ...);
int		ft_intlen(long n);
void	ft_putchar(char c);
int     print_char(va_list *arg);
#endif
