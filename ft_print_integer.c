/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_integer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:29:35 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 20:57:27 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_integer(int i)
{
	int			count;
	char		c;
	long int	j;

	count = 0;
	j = (long int) i;
	if (j < 0)
	{
		count = ft_print_char('-');
		j = -j;
	}
	if (j >= 10)
	{
		count += ft_print_integer(j / 10);
	}
	c = (j % 10) + '0';
	count += ft_print_char(c);
	return (count);
}
