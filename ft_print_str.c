/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:33:00 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:33:11 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *c)
{
	int	count;

	count = 0;
	if (!c)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (c[count] != '\0')
	{
		ft_print_char(c[count]);
		count++;
	}
	return (count);
}
