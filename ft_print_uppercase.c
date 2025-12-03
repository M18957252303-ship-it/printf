/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_uppercase.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:31:25 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:31:34 by lema             ###   ########.fr       */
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

int	ft_print_uppercase(unsigned int i)
{
	int			count;
	int			j;
	char		c;
	char		*base;
	char		*p;

	base = "0123456789ABCDEF";
	count = 0;
	j = 0;
	p = ft_allocate(i);
	if (i == 0)
		count = ft_print_char('0');
	while (i > 0)
	{
		c = base[i % 16];
		p[j++] = c;
		i = i / 16;
	}
	p[j] = '\0';
	while (j-- > 0)
		count = count + ft_print_char(p[j]);
	free (p);
	return (count);
}
