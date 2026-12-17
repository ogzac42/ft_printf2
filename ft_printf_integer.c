/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_integer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 02:58:26 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 11:03:20 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(int nb)
{
	long	n;
	int check;
	int print;
	
	n = nb;
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
	{
		check = ft_putnbr(n / 10);
		if(check == -1)
			return -1;
	}
	print = (n % 10) + '0';
	check = write(1, &print, 1);
	if(check == -1)
		return -1;
	return 0;
}
int	ft_intlen(long n)
{
	size_t	len;

	len = 0;
	if (n < 0)
	{
		n = -n;
		len++;
	}
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}
int ft_number(va_list *args)
{
	int count;
	int	d;
	int check;
	
	count = 0;
	d = va_arg(*args, int);
	check = ft_putnbr(d);
	if(check == -1)
		return -1;
	count += ft_intlen(d);
}