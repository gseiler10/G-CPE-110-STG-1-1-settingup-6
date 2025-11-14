##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## setting_up
##

##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

SRC =   src/readfile.c \
        src/main.c  \
        src/bit_to.c    \
        src/algo.c  \

CC = epiclang

CFLAGS += -g

OBJ = $(SRC:.c=.o)

NAME = setting_up

LIB_DIR = lib/my
LIB = $(LIB_DIR)/libmy.a

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(LIB_DIR)
	$(CC) -g $(OBJ) -o $(NAME) $(LIB)
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIB_DIR) fclean

re: fclean all

.PHONY: all clean fclean re