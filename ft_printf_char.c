/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 08:13:22 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 09:33:36 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

int print_char(va_list *arg)
{
    int count;
    char    c;
    ssize_t check;

    check = 0;
    count = 0;
    c = va_arg(*arg, int);
    check = write(1, &c, 1);
    if(check == -1)
        return -1;
    count++;
    return count;
}