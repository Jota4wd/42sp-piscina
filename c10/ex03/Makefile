NAME = ft_hexdump
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_hexdump.c ft_hexdump_utils1.c ft_hexdump_utils2.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
