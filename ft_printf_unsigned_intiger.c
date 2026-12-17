/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned_intiger.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:14:51 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 06:46:49 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbru(unsigned int n)
{
	if (n >= 10)
	{
		ft_putnbru(n / 10);
	}
	ft_putchar((n % 10) + '0');
}
int ft_printf_unsigned_intiger(va_list *arg)
{
    int count;
    unsigned int	d = va_arg(args, unsigned int);
    ft_putnbru(d);
    count += ft_intlen(d);
    return count;
}