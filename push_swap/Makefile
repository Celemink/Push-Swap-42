NAME	=	push_swap
CC		=	cc
CFLAGS	=	-Wall -Wextra -Werror -g

SRC		=	main.c \
			operations.c \
			libft_utils.c \
			list_utils.c

OBJ		=	$(SRC:.c=.o)
HEADER	=	push_swap.h

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re