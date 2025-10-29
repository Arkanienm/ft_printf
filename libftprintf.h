/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amurtas <amurtas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:09:51 by amurtas           #+#    #+#             */
/*   Updated: 2025/10/29 14:38:45 by amurtas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>
# include <stdlib.h>
int		ft_printf(const char *, ...);
void	ft_putstr(char *s);
char	*ft_itoa(int n);
size_t	ft_strlen(const char *s);
void	ft_callft(const char *format, va_list *arg_ptr);
char	*ft_strnstr(const char *str, const char *to_find, size_t len);
void	ft_putchar(char c);
void	ft_putstrformat(char *s);

#endif
