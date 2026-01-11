NAME = rush-01
CC = cc
CFLAGS = -Wall -Wextra -Werror -I includes

SRC_DIR = src
OBJ_DIR = obj

# Common files
COMMON_FILES = main.c parser.c solver.c checks.c utils.c memory.c visibility.c
COMMON_OBJS = $(addprefix $(OBJ_DIR)/, $(COMMON_FILES:.c=.o))

# Mandatory specific
MANDATORY_FILE = output.c
MANDATORY_OBJ = $(OBJ_DIR)/output.o

# Bonus specific
BONUS_FILE = output_bonus.c
BONUS_OBJ = $(OBJ_DIR)/output_bonus.o

all: $(NAME)

$(NAME): $(COMMON_OBJS) $(MANDATORY_OBJ)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(MANDATORY_OBJ) -o $(NAME)

# Bonus rule: Compile consistent with common objs but swap output
bonus: $(COMMON_OBJS) $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
