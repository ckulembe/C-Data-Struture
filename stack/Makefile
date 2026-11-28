
CC	= cc
CFLAGS	= -Wall -Werror -Wextra

SRC	= $(wildcard ../internal/*.c *.c)
INCLUDES= $(wildcard ../internal/*.h *.h)
OBJ	= $(SRC:.c=.o)

NAME	= libstack.a

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rcs $@ $(OBJ)

$(OBJ):	$(INCLUDES)

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re