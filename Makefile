# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/17 12:02:05 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

SRC_FILES = push_swap.c push_swap_utils.c main.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ_FILES) 
	@$(CC) $(CFLAGS) -o $@ $^
	@echo "push_swap $(GREEN)READY\n$(RESET)"
	@echo "######### executing push_swap #########"
	@./$(NAME) 2 1 3 6 5 8

%.o : %.c
	@$(CC) $(CFLAGS) -o $@ -c $^

clean :
	@$(RM) $(OBJ_FILES)
	@echo "clean $(GREEN)O.K$(RESET)"

fclean : clean
	@$(RM) $(NAME)
	@echo "fclean $(GREEN)O.K$(RESET)"

re : fclean all

.PHONY : all clean fclean re
