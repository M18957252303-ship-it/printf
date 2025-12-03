/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:33:10 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 18:33:28 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

int	ft_print_char(char c);
int	ft_print_integer(int i);
int	ft_print_lowercase(unsigned int i);
int	ft_print_str(char *c);
int	ft_print_unsigned(unsigned int i);
int	ft_print_uppercase(unsigned int i);
int	ft_print_pointer(void *p);
int	ft_printf(const char *format, ...);
#endif
