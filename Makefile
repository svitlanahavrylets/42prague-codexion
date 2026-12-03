NAME		= codexion

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -pthread
INCLUDES	= -I includes

SRC_DIR		= srcs
OBJ_DIR		= obj
HEADER		= includes/codexion.h

SRCS		= $(SRC_DIR)/main.c \
			$(SRC_DIR)/parsers/parser_args.c \
			$(SRC_DIR)/utils/ft_isdigit.c

OBJS		= $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

TEST_DIR	= tests
UNIT_SRCS	= $(TEST_DIR)/unit/test_isdigit.c
UNIT_BINS	= $(UNIT_SRCS:$(TEST_DIR)/unit/%.c=$(OBJ_DIR)/tests/%)
LIB_OBJS	= $(filter-out $(OBJ_DIR)/main.o, $(OBJS))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

test: $(NAME) $(UNIT_BINS)
	@sh $(TEST_DIR)/run_tests.sh $(UNIT_BINS)

$(OBJ_DIR)/tests/%: $(TEST_DIR)/unit/%.c $(LIB_OBJS) $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) $< $(LIB_OBJS) -o $@

.PHONY: all clean fclean re test
