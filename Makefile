# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: olcoste <olcoste@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/10/25 15:09:55 by olcoste           #+#    #+#              #
#    Updated: 2023/10/25 15:09:56 by olcoste          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	philo

SRCS		=	\
				philo.c					\
				ft_atoi.c				\
				ft_initialise_data.c	\
				ft_status_philo.c		\
				ft_thread.c				\
				ft_utils.c				\
				ft_want_philo_want.c	\
				ft_free_data.c			\
				ft_check.c				\
				fork_trauma.c			\


OBJS		=	$(SRCS:.c=.o)
CC			=	cc
FLAGS		=	-g3 -Werror -Wextra -Wall

#------------------------------------------------------------------

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(DEPS)

fclean: clean
	rm $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

#------------------------------------------------------------------

.PHONY: clean fclean re
