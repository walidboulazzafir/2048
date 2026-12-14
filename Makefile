NAME = 2048

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c board.c movement.c input.c game.c style.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
