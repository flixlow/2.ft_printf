# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: flauweri <flauweri@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/19 16:38:39 by flauweri          #+#    #+#              #
#    Updated: 2025/12/04 18:06:29 by flauweri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_printf.c \
			ft_putchar.c \
			ft_putstr.c \
			ft_putnbr.c \
			ft_putvoid.c \
			ft_putnbr_un.c \
			ft_putnbr_base.c \
			ft_putnbr_base_upper.c \
			s_write.c

OBJ = $(SRC:%.c=%.o)

all : $(NAME)
	
$(NAME) : $(OBJ)
	ar cr $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re