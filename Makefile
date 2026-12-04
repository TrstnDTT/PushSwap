# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tdecober <tristan.decobert@learner.42.t    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 14:57:30 by tdecober          #+#    #+#              #
#    Updated: 2026/12/04 16:19:49 by tdecober         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS	= main.c \
		  src/parsing.c \
		  src/flags.c	\
		  src/create_list.c \
		  ops/push.c \
		  ops/reverse.c \
		  ops/rotate.c \
		  ops/swap.c	\
		  sort/short_sort.c	\
		  sort/simple_sort.c	\
		  sort/medium_sort.c	\
		  sort/complex_sort.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
