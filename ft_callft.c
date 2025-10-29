/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_callft.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amurtas <amurtas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:09:37 by amurtas           #+#    #+#             */
/*   Updated: 2025/10/29 14:41:52 by amurtas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_verifformat(const char *format)
{
	size_t formlen;

	formlen = ft_strlen(format);
	if (ft_strnstr(format, "%c", formlen))
		return (1);
	else if (ft_strnstr(format, "%s", formlen))
		return (2);
	else if (ft_strnstr(format, "%p", formlen))
		return (3);
	else if (ft_strnstr(format, "%d", formlen))
		return (4);
	else if (ft_strnstr(format, "%i", formlen))
		return (5);
	else if (ft_strnstr(format, "%u", formlen))
		return (6);
	else if (ft_strnstr(format, "%x", formlen))
		return (7);
	else if (ft_strnstr(format, "%X", formlen))
		return (8);
	else if (ft_strnstr(format, "%%", formlen))
		return (9);
	else
		return (0);
}

void	ft_callft(const char *format, va_list *arg_ptr)
{
	int	form;
	int narg;

	narg = 0;
	form = ft_verifformat(format);
	if (form == 0)
		return ;
	if (form == 1)
		ft_putchar((char)va_arg(*arg_ptr, int));
	if (form == 2)
		ft_putstr(va_arg(*arg_ptr, char *));
	if (form == 4)
	{
		while (!arg_ptr)
		{
			ft_itoa(va_arg(*arg_ptr, int));
			narg++;
		}
	}
	if (form == 9)
		ft_putchar('%');
	ft_putstrformat((char *)format);
}
