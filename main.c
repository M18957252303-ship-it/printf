/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:32:12 by lema              #+#    #+#             */
/*   Updated: 2025/11/17 16:32:25 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int     main(void)
{
        int     a = 10;
        char    *p = "hi";
        int     array[3] = {1, 2, 3};
        int     *s = array;
	int	count = 0, count1 = 0, count2 = 0, count3 = 0, count4 = 0, count5 = 0, count6 = 0, count7 = 0, count8 = 0, count9 = 0, count10 = 0, count11 = 0, count12 = 0, count13 = 0;

        count = ft_printf("test single character:%c;%c;%c\n", 'a', ' ', 42);
        count1 = printf("test single character:%c;%c;%c\n", 'a', ' ', 42);
        count2 = ft_printf("test string:%s;%s\n", "hello", "12345");
        count3 = printf("test string:%s;%s\n", "hello", "12345");
        count4 = ft_printf("test pointer:%p;%p;%p\n", &a, p, s);
        count5 = printf("test pointer:%p;%p;%p\n", &a, p, s);
        count6 = ft_printf("test decimal number/integer:%d;%d;%i;%i\n", -128, 2147483647, -128, 2147483647);
        count7 = printf("test decimal number/integer:%d;%d;%i;%i\n", -128, 2147483647, -128, 2147483647);
        count8 = ft_printf("test unsigned number:%u;%u;%u\n", -128, 2147483647, 0);
        count9 = printf("test unsigned number:%u;%u;%u\n", -128, 2147483647, 0);
        count10 = ft_printf("test hexadecimal:%x;%x;%x\n", -1, 42, 0);
        count11 = printf("test hexadecimal:%x;%x;%x\n", -1, 42, 0);
        count12 = ft_printf("test %%\n");
        count13 = printf("test %%\n");
       	ft_printf(" NULL %s\n NULL ", NULL);
       	printf("%d\n%d\n%d\n%d\n", count, count1, count2, count3);
       	printf("%d\n%d\n%d\n", count4, count5, count6);
       	printf("%d\n%d\n%d\n%d\n", count7, count8, count9, count10);
       	printf("%d\n%d\n%d\n", count11, count12, count13);
}
                              
