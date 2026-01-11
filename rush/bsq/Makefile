# --- Nomes e Caminhos ---
NAME		= bsq
CC			= cc
CFLAGS		= -Wall -Wextra -Werror

# --- Diretórios ---
SRC_DIR		= srcs
OBJ_DIR		= obj
INC_DIR		= includes

# --- Flags de Compilação/Inclusão ---
INCLUDES	= -I$(INC_DIR)

# --- Arquivos Fonte ---
SRCS		= $(SRC_DIR)/fill_square.c \
			  $(SRC_DIR)/find_square.c \
			  $(SRC_DIR)/main.c \
			  $(SRC_DIR)/memory.c \
			  $(SRC_DIR)/parse_map.c \
			  $(SRC_DIR)/print_map.c \
			  $(SRC_DIR)/read_stdin.c \
			  $(SRC_DIR)/utils.c \
			  $(SRC_DIR)/validate_map.c

# --- Objetos ---
OBJS		= $(patsubst $(SRC_DIR)/%.c,$(OBJ_DIR)/%.o,$(SRCS))

# --- Cores ---
GREEN		= \033[0;32m
YELLOW		= \033[0;33m
RED			= \033[0;31m
RESET		= \033[0m

# --- Regras principais ---
.PHONY: all clean fclean re valgrind valgrind-full valgrind-stdin valgrind-custom valgrind-multi help

all: $(NAME)

help:
	@echo "$(GREEN)╔════════════════════════════════════════════════════════╗$(RESET)"
	@echo "$(GREEN)║             BSQ - Makefile Commands                    ║$(RESET)"
	@echo "$(GREEN)╚════════════════════════════════════════════════════════╝$(RESET)"
	@echo ""
	@echo "$(YELLOW)Compilação:$(RESET)"
	@echo "  make              - Compila o projeto"
	@echo "  make clean        - Remove objetos"
	@echo "  make fclean       - Remove objetos e executável"
	@echo "  make re           - Recompila tudo"
	@echo ""
	@echo "$(YELLOW)Valgrind (Detecção de Memory Leaks):$(RESET)"
	@echo "  make valgrind            - Teste básico com example_file"
	@echo "  make valgrind-full       - Análise completa + log"
	@echo "  make valgrind-stdin      - Teste lendo do STDIN"
	@echo "  make valgrind-custom FILE=arquivo - Teste com arquivo específico"
	@echo "  make valgrind-multi      - Teste com múltiplos arquivos"
	@echo ""
	@echo "$(YELLOW)Exemplos:$(RESET)"
	@echo "  make valgrind-custom FILE=big_map.txt"
	@echo "  ./bsq example_file"
	@echo "  cat example_file | ./bsq"
	@echo ""

$(NAME): $(OBJS)
	@echo "$(YELLOW)Linkando $(NAME)...$(RESET)"
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)✓ $(NAME) compilado com sucesso!$(RESET)"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	@echo "$(YELLOW)Compilando: $<$(RESET)"
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@echo "$(RED)Removendo objetos...$(RESET)"
	@rm -rf $(OBJ_DIR)
	@echo "$(GREEN)✓ Objetos removidos$(RESET)"

fclean: clean
	@echo "$(RED)Removendo $(NAME)...$(RESET)"
	@rm -f $(NAME)
	@echo "$(GREEN)✓ Limpeza completa$(RESET)"

re: fclean all

# --- Regras de Valgrind ---
valgrind: $(NAME)
	@echo "$(YELLOW)Rodando Valgrind com exemplo básico...$(RESET)"
	@if [ -f example_file ]; then \
		valgrind --leak-check=full --show-leak-kinds=all \
		--track-origins=yes --verbose \
		./$(NAME) example_file; \
	else \
		echo "$(RED)✗ Arquivo example_file não encontrado!$(RESET)"; \
		echo "$(YELLOW)Crie um arquivo de teste ou use: make valgrind-custom FILE=seu_arquivo$(RESET)"; \
	fi

valgrind-full: $(NAME)
	@echo "$(YELLOW)Rodando Valgrind com análise completa...$(RESET)"
	@if [ -f example_file ]; then \
		valgrind --leak-check=full --show-leak-kinds=all \
		--track-origins=yes --verbose \
		--track-fds=yes --trace-children=yes \
		./$(NAME) example_file 2>&1 | tee valgrind.log; \
		echo "$(GREEN)✓ Log salvo em valgrind.log$(RESET)"; \
	else \
		echo "$(RED)✗ Arquivo example_file não encontrado!$(RESET)"; \
	fi

valgrind-stdin: $(NAME)
	@echo "$(YELLOW)Rodando Valgrind com STDIN...$(RESET)"
	@if [ -f example_file ]; then \
		valgrind --leak-check=full --show-leak-kinds=all \
		--track-origins=yes \
		./$(NAME) < example_file; \
	else \
		echo "$(RED)✗ Arquivo example_file não encontrado!$(RESET)"; \
	fi

valgrind-custom: $(NAME)
	@if [ -z "$(FILE)" ]; then \
		echo "$(RED)✗ Use: make valgrind-custom FILE=seu_arquivo$(RESET)"; \
	else \
		echo "$(YELLOW)Rodando Valgrind com $(FILE)...$(RESET)"; \
		valgrind --leak-check=full --show-leak-kinds=all \
		--track-origins=yes --verbose \
		./$(NAME) $(FILE); \
	fi

valgrind-multi: $(NAME)
	@echo "$(YELLOW)Rodando Valgrind com múltiplos arquivos...$(RESET)"
	@valgrind --leak-check=full --show-leak-kinds=all \
	--track-origins=yes \
	./$(NAME) example_file example_file example_file
