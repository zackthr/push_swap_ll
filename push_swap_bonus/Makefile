PROGRAM = checker
NAME = push_swap_bonus.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs

SRCS = checker.c ll_operations_bonus.c operation_push_bonus.c operation_rerotate_bonus.c \
		operation_rotate_bonus.c operation_swap_bonus.c parsing_bonus.c split_bonus.c \
		utils_bonus.c checker.c

OBJS = $(SRCS:.c=.o)

all: $(PROGRAM)

$(PROGRAM): $(NAME)
	$(CC) $(CFLAGS) main_bonus.c $(NAME) -o $(PROGRAM)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)

%.o : %.c push_swap_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
	