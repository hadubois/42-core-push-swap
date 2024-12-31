# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hadubois <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/16 15:31:36 by hadubois          #+#    #+#              #
#    Updated: 2024/12/31 11:29:34 by hadubois         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
VALGRIND = valgrind --leak-check=full
ARGS = "86 37 18 55 93 96 71 54 84 50 51 81 63 92 2 42 94 72 49 48 31 36 44 52 16 43 13 39 29 67 68 89 7 8 1 74 65 10 98 33 45 87 75 70 6 76 66 27 22 5 9 40 41 30 35 69 95 11 53 47 3 32 85 62 56 100 24 20 61 46 57 38 97 59 60 23 34 73 4 26 64 17 99 19 14 83 79 82 91 21 77 12 15 78 80 25 28 90 88 58"

INCLUDE = ./include/
SRC_DIR = ./src/
OBJ_DIR = ./obj/

SRC_FILES = main.c \
			utils/args_tester.c utils/ft_split.c utils/push_swap_utils.c \
			utils/chain_list_utils.c utils/chain_list_utils2.c \
			utils/chain_list_utils3.c utils/put_in_right_place_in_b.c\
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
