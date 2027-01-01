PROGRAM = push_swap
BONUS = checker
NAME = push_swap.a
NAME_BONUS = push_swap_bonus.a
CC = cc
CFLAGS = -Wall -Werror -Wextra
LIBS = libftprintf.a
AR = ar 
ARFLAGS = rcs

SRCS = operation_push.c operation_rotate.c operation_rerotate.c operation_swap.c \
		parsing.c disorder_metric.c algorithm_simple.c ll_operations.c utils.c \
		algorithm_medium.c algorithm_complex.c push_swap.c algorithm.c bench.c \
		split.c main.c

SRCS_BONUS = checker_bonus.c ll_operations_bonus.c operation_push_bonus.c operation_rerotate_bonus.c \
				operation_rotate_bonus.c operation_swap_bonus.c parsing_bonus.c split_bonus.c \
				utils_bonus.c main_bonus.c free_bonus.c

OBJS = $(SRCS:.c=.o)

OBJS_BONUS = $(SRCS_BONUS:.c=.o)

all: $(PROGRAM)

$(PROGRAM): $(NAME)
	$(CC) $(CFLAGS) $(NAME) $(LIBS) -o $(PROGRAM)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)

bonus: $(BONUS)

$(BONUS): $(NAME_BONUS)
	$(CC) $(CFLAGS) $(NAME_BONUS) -o $(BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	$(AR) $(ARFLAGS) $(NAME_BONUS) $(OBJS_BONUS)
	
%.o: %.c push_swap.h push_swap_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -rf $(NAME) $(NAME_BONUS) $(PROGRAM) $(BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
.SECONDARY: $(OBJS) $(OBJS_BONUS)