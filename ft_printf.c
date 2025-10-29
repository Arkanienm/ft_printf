/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amurtas <amurtas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:11:32 by amurtas           #+#    #+#             */
/*   Updated: 2025/10/29 14:43:20 by amurtas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int ft_printf(const char *format, ...)
{
	va_list arg_ptr;
	va_list arg_cpy;
	int		args;
	
	args = 0;
	va_start(arg_ptr, format);
	va_copy(arg_cpy, arg_ptr);
	if (format)
		ft_callft(format, &arg_ptr);
	va_end(arg_ptr);
	return (0);
}

#include <stdio.h>

int	main(void)
{
	ft_printf("salut", "ca va");
	write(1, "\n", 1);
	printf("sa%slut ", "ca va");
}