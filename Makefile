# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/16 15:31:44 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = prog

CC = cc
CFLAGS = -Wall -Wextra -Werror
COMPILE = $(CC) $(CFLAGS)

SRC_FILES = push_swap.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ_FILES) 
	@$(CC) $(CFLAGS) $@ %^

clean :
	$(RM) $(OBJ_FILES) 

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re
