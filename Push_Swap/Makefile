NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I. -Ift_printf
DFLAGS  = -g -O0
PRINTF = ft_printf/libftprintf.a

SRC = algorithm/algorithm.c \
      algorithm/checks.c \
      algorithm/cost_calculations.c \
	  algorithm/list_handling.c \
      algorithm/rotations.c \
      algorithm/sort_specials.c \
	  algorithm/target_position.c \
      libft/libft_utils.c \
	  libft/libft_utils2.c \
      libft/list_utils.c \
	  libft/split.c \
      operations/push.c \
      operations/rotate_reverse.c \
      operations/rotate.c \
      operations/swap.c \
      main.c \
      print_utils.c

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
