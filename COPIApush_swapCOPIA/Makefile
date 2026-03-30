NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I. -Ift_printf
DFLAGS  = -g -O0
PRINTF = ft_printf/libftprintf.a

SRC = print_utils.c \
      operations/push.c \
      operations/rotate_reverse.c \
      operations/rotate.c \
      operations/swap.c \
      libft/libft_utils.c \
      libft/list_utils.c \
      main.c \
      algorithm/checks.c \
      algorithm/sort_specials.c \
      algorithm/algorithm.c \
      algorithm/cost_calculations.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(PRINTF):
	make -C ft_printf

$(NAME): $(PRINTF) $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

debug: CFLAGS += $(DFLAGS)
debug: fclean $(NAME)

clean:
	rm -f $(OBJ)
	make clean -C ft_printf

fclean: clean
	rm -f $(NAME)
	make fclean -C ft_printf

re: fclean all

.PHONY: all clean fclean re
