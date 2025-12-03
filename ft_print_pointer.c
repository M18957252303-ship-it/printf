/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:28:15 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:29:10 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	*ft_allocate(unsigned long long i)
{
	char	*p;
	int		j;

	j = 0;
	while (i > 0)
	{
		i = i / 16;
		j++;
	}
	p = malloc(sizeof(p) * (j + 1));
	if (!p)
		return (NULL);
	return (p);
}

int	ft_print_pointer(void *p)
{
	int						j;
	int						count;
	unsigned long long		i;
	char					*base;
	char					*temp;

	j = 0;
	if (!p)
		return (ft_print_str("(nil)"));
	i = (unsigned long long)p;
	temp = ft_allocate(i);
	base = "0123456789abcdef";
	while (i > 0)
	{
		temp[j++] = base[i % 16];
		i = i / 16;
	}
	temp[j] = '\0';
	count = ft_print_str("0x");
	while (j-- > 0)
		count = count + ft_print_char(temp[j]);
	return (free(temp), count);
}
