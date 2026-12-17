/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 02:58:34 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 08:24:02 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ptr(va_list *args)
{
    int count;
    void	*d;
    
    count = 0;
    d = va_arg(*args, void *);
    if (d == NULL)
    {
        write(1, "(nil)", 5);
        count += 5;
    }
    else
    {
        write(1, "0x", 2);
        ft_puthex((uintptr_t) d);
        count += ft_hexlen((uintptr_t) d) + 2;
    }
    return count;
}