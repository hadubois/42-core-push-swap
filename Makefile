# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2025/01/07 20:21:06 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g
VALGRIND = valgrind --leak-check=full --show-leak-kinds=all 
ARGS = 8 2 -3 6 4 10

INCLUDE = ./include/
SRC_DIR = ./src/
OBJ_DIR = ./obj/

SRC_FILES = main.c  algorithm.c\
			utils/ft_split.c utils/ft_atol.c utils/args_tester.c \
			utils/free_all.c\
			list_utils/sort_three_last_args.c list_utils/which_move.c\
			list_utils/fill_stack.c list_utils/print_lists.c \
			list_utils/chain_list_utils1.c list_utils/chain_list_utils2.c \
			moves/push.c moves/swap.c moves/reverse_rotate.c moves/rotate.c \
			printf/ft_utils.c printf/ft_printf.c

OBJ_FILES = $(addprefix $(OBJ_DIR), $(SRC_FILES:.c=.o))

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

all : $(NAME)

$(NAME) : $(OBJ_FILES)
	@ $(CC) $(CFLAGS) -I$(INCLUDE) -o $@ $^
	@ echo "$(NAME) $(GREEN)READY$(RESET)"
	@ echo "######### executing $(NAME) #########"
	@ ./$(NAME) $(ARGS)

$(OBJ_DIR)%.o : $(SRC_DIR)%.c | $(OBJ_DIR)
	@ $(CC) $(CFLAGS) -I$(INCLUDE) -o $@ -c $<

$(OBJ_DIR) :
	@ mkdir -p $(OBJ_DIR)
	@ mkdir -p $(OBJ_DIR)utils
	@ mkdir -p $(OBJ_DIR)list_utils
	@ mkdir -p $(OBJ_DIR)moves
	@ mkdir -p $(OBJ_DIR)printf

v:
	$(VALGRIND) ./$(NAME) $(ARGS)
clean :
	@ $(RM) $(OBJ_FILES)
	@ $(RM) -rf $(OBJ_DIR)
	@ echo "clean $(GREEN)O.K$(RESET)"

fclean : clean
	@ $(RM) $(NAME)
	@ echo "fclean $(GREEN)O.K$(RESET)"

re : fclean all

.PHONY : all clean fclean re
