
CC	= cc
CFLAGS	= -Wall -Werror -Wextra

SRC	= $(wildcard ../internal/*.c ./*c)
OBJ	= $(SRC:.c=.o)

NAME	= libstack.a

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rcs $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re