NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I includes -I libft

DIR_LIBFT = libft
LIBFT = $(DIR_LIBFT)/libft.a

SRC = src/main.c \
		src/utils/stack_utils.c \
		src/operations/rotate.c \
		src/operations/rev_rotate.c \
		src/operations/swap.c \
		src/operations/push.c \
		src/benchmark/bench.c \
		src/metrics.c \
		src/sorts/smalls_sorts.c 

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(DIR_LIBFT)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(DIR_LIBFT) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(DIR_LIBFT) fclean

re: fclean all

.PHONY: all clean fclean re