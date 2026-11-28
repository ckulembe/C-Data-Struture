CC	= cc
CFLAGS	= -Wall -Wextra -Werror

SRC	= $(wildcard ../internal/*.c *.c)
INCLUDES= $(wildcard ../internal/*.h *.h)
OBJ	= $(SRC:.c=.o)

NAME	= libqueue.a

all:	$(NAME)

$(NAME): $(OBJ)
	ar rcs $@ $(OBJ)

$(OBJ):	$(INCLUDES)

clean:
	$(RM) $(OBJ)

fclean:	clean
	$(RM) $(NAME)

re:	fclean all

.PHONY:	re all clean fclean