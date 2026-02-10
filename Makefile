NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS =  initial_check.c\
	operations_1.c\
	operations_2.c\
	operations_3.c\
	parse_errors_utils.c\
	sorting_utils_1.c\
	sorting_utils_2.c\
	sorting_utils_3.c\
	stack_func.c\
	utils_libft_1.c\
	utils_libft_2.c\
	main.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean all fclean re
.SECONDARY: $(OBJS)
