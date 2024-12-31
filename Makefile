# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/31 15:06:59 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
VALGRIND = valgrind --leak-check=full
ARGS = "0 7 3 1 5 9 2 6"

INCLUDE = ./include/
SRC_DIR = ./src/
OBJ_DIR = ./obj/

SRC_FILES = main.c \
			utils/args_tester.c utils/ft_split.c utils/push_swap_utils.c \
			utils/ft_print_lists.c utils/chain_list_utils.c \
			utils/chain_list_utils2.c utils/chain_list_utils3.c \
			utils/put_in_right_place_in_b.c\
			moves/push.c moves/swap.c moves/reverse_rotate.c moves/rotate.c \

OBJ_FILES = $(addprefix $(OBJ_DIR), $(SRC_FILES:.c=.o))

# Définition des couleurs ANSI
RESET   = \033[0m
GREEN   = \033[32m
RED     = \033[31m

all : $(NAME)

$(NAME) : $(OBJ_FILES)
	@ $(CC) $(CFLAGS) -o $@ $^
	@ echo "$(NAME) $(GREEN)READY$(RESET)"
	@ echo "######### executing $(NAME) #########"
	@ ./$(NAME) $(ARGS)

$(OBJ_DIR)%.o : $(SRC_DIR)%.c | $(OBJ_DIR)
	@ $(CC) $(CFLAGS) -o $@ -c $<

$(OBJ_DIR) :
	@ mkdir -p $(OBJ_DIR)
	@ mkdir -p $(OBJ_DIR)utils
	@ mkdir -p $(OBJ_DIR)moves

clean :
	@ $(RM) $(OBJ_FILES)
	@ $(RM) -rf $(OBJ_DIR)
	@ echo "clean $(GREEN)O.K$(RESET)"

fclean : clean
	@ $(RM) $(NAME)
	@ echo "fclean $(GREEN)O.K$(RESET)"

re : fclean all

.PHONY : all clean fclean re
