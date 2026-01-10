NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -Iinclude

SRCS = src/main.c \
	src/parse.c \
	src/utils.c \
	src/stack.c \
	src/ops_swap.c \
	src/ops_push.c \
	src/ops_rotate.c \
	src/ops_rev_rotate.c \
	src/sort_small.c \
	src/sort_radix.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
