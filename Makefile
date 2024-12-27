# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/27 10:57:57 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

VALGRIND = valgrind --leak-check=full
ARGS = "1 2 3 4"

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

SRC_FILES = main.c push_swap.c args_tester.c ft_split.c chain_list_utils.c\
			moves_a.c moves_b.c duo_moves.c
OBJ_FILES = $(SRC_FILES:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ_FILES)
	@$(CC) $(CFLAGS) -o $@ $^
	@echo "push_swap $(GREEN)READY\n$(RESET)"
	@echo "######### executing push_swap #########"
	@./$(NAME) $(ARGS)
	@echo ""
	@make fclean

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
