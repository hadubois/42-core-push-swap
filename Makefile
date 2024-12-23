# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/21 15:42:04 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

VALGRIND = valgrind --leak-check=full
ARGS = "3 2 1"

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

SRC_FILES = push_swap.c args_tester.c ft_split.c push_swap_utils.c main.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ_FILES) 
	@$(CC) $(CFLAGS) -o $@ $^
	@echo "push_swap $(GREEN)READY\n$(RESET)"
	@echo "######### executing push_swap #########"
	@time ./$(NAME) $(ARGS)

%.o : %.c
	@$(CC) $(CFLAGS) -o $@ -c $^

v : all
	@$(VALGRIND) ./$(NAME) $(ARGS)

clean :
	@$(RM) $(OBJ_FILES)
	@echo "clean $(GREEN)O.K$(RESET)"

fclean : clean
	@$(RM) $(NAME)
	@echo "fclean $(GREEN)O.K$(RESET)"

re : fclean all

.PHONY : all clean fclean re
