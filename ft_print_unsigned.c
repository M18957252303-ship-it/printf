/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:30:41 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:30:48 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	*ft_allocate(unsigned int i)
{
	char	*p;
	int		j;

	j = 0;
	if (i == 0)
		j = 1;
	while (i > 0)
	{
		i = i / 16;
		j++;
	}
	p = malloc(sizeof(p) * (j + 1));
	if (!p)
		return (free(p), NULL);
	return (p);
}

int	ft_print_unsigned(unsigned int i)
{
	int		count;
	int		j;
	char	c;
	char	*p;

	j = 0;
	count = 0;
	p = ft_allocate(i);
	if (i == 0)
		count = ft_print_char('0');
	while (i > 0)
	{
		c = i % 10 + '0';
		p[j++] = c;
		i = i / 10;
	}
	p[j] = '\0';
	while (j > 0)
	{
		j--;
		count = count + ft_print_char(p[j]);
	}
	return (free(p), count);
}
