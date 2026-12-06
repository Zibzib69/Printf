# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/06 23:38:31 by sqadwimi          #+#    #+#              #
#    Updated: 2026/12/06 23:38:31 by sqadwimi         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

# Libc
SRCS = \
ft_printf.c ft_function.c ft_putchar.c


OBJS = $(SRCS:.c=.o)
NAME = libftprintf.a
CFLAGS = -Wall -Werror -Wextra -g


all: $(NAME)

$(NAME): $(OBJS)
		ar rcs $(NAME) $^

%.o: %.c ft_printf.h Makefile
	cc -c $(CFLAGS) $< -o $@

clean:
		rm -f $(OBJS)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
