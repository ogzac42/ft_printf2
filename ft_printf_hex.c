/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 02:58:28 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 10:46:19 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putheX(unsigned int n)
{
	char	hex[16] = "0123456789ABCDEF";
	ssize_t check;

	if (n >= 16)
	{
		check = ft_putheX(n / 16);
		if (check == -1)
        	return (-1);
	}
	check = write(1,&hex[n % 16],1);
	if(check == -1)
		return -1;
	return 0;
}
static int	ft_hexlen(unsigned int n)
{
	size_t	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n /= 16;
		len++;
	}
	return (len);
}
static int	ft_puthex(unsigned int n)
{
	char	hex[16] = "0123456789abcdef";
	ssize_t check;

	if (n >= 16)
	{
		check = ft_puthex(n / 16);
		if (check == -1)
        	return (-1);
	}
	check = write(1,&hex[n % 16], 1);
	if(check == -1)
		return -1;
	return 0;
}
int hex(va_list *args , char format)
{
	int count;
	ssize_t check;
	unsigned int d;
	
	check = 0;
	count = 0;
	if (format == 'x')
	{		
		d = va_arg(*args, unsigned int);
		check = ft_puthex(d);
		if(check == -1)
			return -1;
		count += ft_hexlen(d);
	}
	else if (format == 'X')
	{		
		d = va_arg(*args, unsigned int);
		check = ft_putheX(d);
		if(check == -1)
			return -1;
		count += ft_hexlen(d);
	}
	return count;
}
