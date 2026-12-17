/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_string.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 02:58:31 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/17 09:01:57 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t ft_strlen(char *str)
{
    size_t i;

    i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}

int ft_print_string(va_list *args)
{
    int count;
    char	*ptr;
    size_t len;
    ssize_t check;
    
    check =0;
    len = 0;
    count = 0;
    ptr = va_arg(*args, char *);
    if (ptr == NULL)
    {
        check = write(1, "(null)", 6);
        if(check == -1)
            return -1;
        count += check;
    }
    else
    {
        len = ft_strlen(ptr);
        check = write (1, ptr, len);
        if(check == -1)
            return -1;
        count += check;
    }
    return count;
}


