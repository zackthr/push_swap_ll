NAME = push_swap.a
CC = cc
CFLAGS = -Wall -Werror -Wextra
AR = ar 
ARFLAGS = rcs

SRCS = operation_push.c operation_rotate.c operation_rerotate.c operation_swap.c \
		parsing.c disorder_metric.c algorithm_simple.c ll_operations.c utils.c \
		algorithm_medium.c algorithm_complex.c bench.c push_swap.c algorithm.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)

.o: .c push_swap.h
	$(CC) $(CFLAGS) .c $< .o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re