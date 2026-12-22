NAME		= codexion

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -pthread
INCLUDES	= -I includes

SRC_DIR		= srcs
OBJ_DIR		= obj
HEADER		= includes/codexion.h

SRCS		= $(SRC_DIR)/main.c \
			$(SRC_DIR)/parsers/parser_args.c \
			$(SRC_DIR)/utils/ft_isdigit.c \
			$(SRC_DIR)/utils/print_error.c \
			$(SRC_DIR)/time/time.c \
			$(SRC_DIR)/log/log.c \
			$(SRC_DIR)/coder/coder.c \
			$(SRC_DIR)/init/init.c



OBJS		= $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

TEST_DIR	= tests
UNIT_SRCS	= $(TEST_DIR)/unit/test_isdigit.c \
			$(TEST_DIR)/unit/test_time.c
UNIT_BINS	= $(UNIT_SRCS:$(TEST_DIR)/unit/%.c=$(OBJ_DIR)/tests/%)
LIB_OBJS	= $(filter-out $(OBJ_DIR)/main.o, $(OBJS))

# Colors for terminal display
RESET   = \033[0m
BOLD    = \033[1m
RED     = \033[1;31m
GREEN   = \033[1;32m
YELLOW  = \033[1;33m
BLUE    = \033[1;34m
PINK    = \033[1;35m

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@printf "$(BOLD)$(GREEN)Program '$(NAME)' compiled successfully$(RESET)\n"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)
	@printf "$(BOLD)$(RED)Object files removed successfully$(RESET)\n"


fclean: clean
	rm -f $(NAME)
	@printf "$(BOLD)$(RED)All program '$(NAME)' removed successfully$(RESET)\n"

re: fclean all

valgrind: all
	valgrind ./$(NAME) $(ARGS)

helgrind: all
	valgrind --tool=helgrind ./$(NAME) $(ARGS)

help:
	@printf "$(BOLD)$(YELLOW)Welcome to the Makefile for the project!$(RESET)\n"
	@printf "This project has been created as a part of 42 curriculum by $(PINK)shavryle$(RESET).\n"
	@printf "\n"
	@printf "Available targets:\n"
	@printf "  $(YELLOW)all$(RESET)        - Compile the project\n"
	@printf "  $(YELLOW)valgrind$(RESET)   - Run with valgrind. Usage: make valgrind ARGS='3 800 200 200 200 7 50 fifo'\n"
	@printf "  $(YELLOW)helgrind$(RESET)   - Run with helgrind. Usage: make helgrind ARGS='3 800 200 200 200 7 50 fifo'\n"
	@printf "  $(YELLOW)clean$(RESET)      - Remove object files and caches\n"
	@printf "  $(YELLOW)fclean$(RESET)     - Remove object files, caches and the project\n"
	@printf "  $(YELLOW)re$(RESET)         - Recompile the project\n"
	@printf "  $(YELLOW)help$(RESET)       - Show this help message\n"
	@printf "  $(YELLOW)test$(RESET)       - Execute test files\n"


test: $(NAME) $(UNIT_BINS)
	@sh $(TEST_DIR)/run_tests.sh $(UNIT_BINS)

$(OBJ_DIR)/tests/%: $(TEST_DIR)/unit/%.c $(LIB_OBJS) $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) $< $(LIB_OBJS) -o $@

.PHONY: all clean fclean re valgrind helgrind help test
