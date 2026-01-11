NAME = rush-02
NAME_BONUS = rush-02_bonus
CC = cc
CFLAGS = -Wall -Wextra -Werror
INC_DIR = include
OBJ_DIR = obj
SRC_DIR = srcs

# Common source files
SRC_COMMON = common/parser.c common/parser_utils.c common/utils.c
SRCS_COMMON = $(addprefix $(SRC_DIR)/, $(SRC_COMMON))

# Mandatory source files
SRC_MANDATORY = mandatory/main.c mandatory/main_helpers.c mandatory/solver.c mandatory/solver_utils.c mandatory/solver_helpers.c
SRCS_MANDATORY = $(addprefix $(SRC_DIR)/, $(SRC_MANDATORY))

# Bonus source files
SRC_BONUS = bonus/main_bonus.c bonus/main_helpers_bonus.c bonus/solver_bonus.c bonus/solver_utils_bonus.c bonus/solver_helpers_bonus.c
SRCS_BONUS = $(addprefix $(SRC_DIR)/, $(SRC_BONUS))

# Object files
OBJS_COMMON = $(addprefix $(OBJ_DIR)/, $(SRC_COMMON:.c=.o))
OBJS_MANDATORY = $(addprefix $(OBJ_DIR)/, $(SRC_MANDATORY:.c=.o))
OBJS_BONUS = $(addprefix $(OBJ_DIR)/, $(SRC_BONUS:.c=.o))

INCLUDES = -I$(INC_DIR)

all: $(NAME)

$(NAME): $(OBJS_COMMON) $(OBJS_MANDATORY)
	$(CC) $(CFLAGS) $(OBJS_COMMON) $(OBJS_MANDATORY) -o $(NAME)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_COMMON) $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_COMMON) $(OBJS_BONUS) -o $(NAME_BONUS)

# Compile rule for common files (and nested directories)
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all

.PHONY: all clean fclean re bonus
