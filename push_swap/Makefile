NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I. -Ift_printf
PRINTF = ft_printf/libftprintf.a

SRC = print_utils.c \
      operations/push.c \
      operations/rotate_reverse.c \
      operations/rotate.c \
      operations/swap.c \
      libft_utils.c \
      list_utils.c \
      main.c \
      checks.c \
      sort_specials.c \
      algorithm.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(PRINTF):
	make -C ft_printf

$(NAME): $(PRINTF) $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	make clean -C ft_printf

fclean: clean
	rm -f $(NAME)
	make fclean -C ft_printf

re: fclean all

.PHONY: all clean fclean re
