/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:29:30 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:48:54 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(char	*fmt, va_list ap)
{
	if (*fmt == 'c')
		return (ft_print_char(va_arg(ap, int)));
	if (*fmt == 's')
		return (ft_print_str(va_arg(ap, char *)));
	if (*fmt == 'p')
		return (ft_print_pointer(va_arg(ap, void *)));
	if (*fmt == 'i' || *fmt == 'd')
		return (ft_print_integer(va_arg(ap, int)));
	if (*fmt == 'u')
		return (ft_print_unsigned(va_arg(ap, unsigned int)));
	if (*fmt == 'x')
		return (ft_print_lowercase(va_arg(ap, int)));
	if (*fmt == 'X')
		return (ft_print_uppercase(va_arg(ap, int)));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	char	*fmt;

	count = 0;
	fmt = (char *)format;
	va_start(ap, format);
	while (*fmt)
	{
		if (*fmt == '%' && *(fmt + 1) != '\0')
		{
			fmt++;
			if (*fmt == '%')
				count = ft_print_char('%') + count;
			else
				count = ft_format(fmt, ap) + count;
		}
		else
		{
			count = ft_print_char(*fmt) + count;
		}
		fmt++;
	}
	va_end (ap);
	return (count);
}
