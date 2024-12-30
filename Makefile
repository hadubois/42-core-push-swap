# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/30 12:32:10 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
VALGRIND = valgrind --leak-check=full
ARGS = "1 2 3 4"

INCLUDE = ./include/
SRC_DIR = ./src/
OBJ_DIR = ./obj/

SRC_FILES = $(SRC_DIR)main.c \
			$(SRC_DIR)utils/args_tester.c $(SRC_DIR)utils/ft_split.c \
			$(SRC_DIR)utils/chain_list_utils.c \
			$(SRC_DIR)moves/moves_a.c $(SRC_DIR)moves/moves_b.c \
			$(SRC_DIR)moves/duo_moves.c
OBJ_FILES = $(SRC_FILES:.c=.o)

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

all : $(NAME)

$(NAME) : $(OBJ_FILES)
	@$(CC) $(CFLAGS) -o $@ $^
	@echo "push_swap $(GREEN)READY\n$(RESET)"
	@echo "######### executing push_swap #########"
	@./$(NAME) $(ARGS)
	@ mv $(OBJ_FILES) ./obj

%.o: %.c | $(OBJ_DIR)
	@$(CC) $(CFLAGS) -o $@ -c $<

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
