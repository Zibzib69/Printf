# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 16:02:44 by sqadwimi          #+#    #+#              #
#    Updated: 2026/11/30 16:02:44 by sqadwimi         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

# Libc
SRCS = \
ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c ft_toupper.c ft_tolower.c ft_strchr.c \
ft_strrchr.c ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c ft_atoi.c ft_calloc.c ft_strdup.c


OBJS = $(SRCS:.c=.o)
NAME = libftprintf.a
CFLAGS = -Wall -Werror -Wextra -g


all: $(NAME)

$(NAME): $(OBJS)
		ar rcs $(NAME) $^

%.o: %.c libftprintf.h Makefile
	cc -c $(CFLAGS) $< -o $@

clean:
		rm -f $(OBJS)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re