# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lema <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/17 16:49:17 by lema              #+#    #+#              #
#    Updated: 2025/11/17 17:01:59 by lema             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFILES = ft_print_char.c ft_print_integer.c ft_print_lowercase.c ft_print_uppercase.c ft_print_pointer.c ft_print_str.c ft_print_unsigned.c libftprintf.c

OFILES = $(CFILES:.c=.o)

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

.o:.c
	$(CC) $(CFLAGS) -I . -c -o $@ $<

$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)

all: $(NAME)

clean:
	rm -f $(OFILES)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
