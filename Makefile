NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS = find_min_max.c number_chunks.c sort_large.c \
	find_min_max_pos.c push_back_to_a.c rotate_reverse.c sort_smalls.c \
	ft_atoi.c push_chunks_b.c rotate.c count_numbers.c ft_split.c \
	push_swap.c sort_array.c swap.c detect_errors.c push.c \
	elements_chunks.c is_sorted.c check_error.c

OBJCT = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJCT)
	$(CC) $(CFLAGS) $(OBJCT) -o $(NAME)
clean:
	rm -rf $(OBJCT)
fclean: clean
	rm -rf $(NAME)
re: fclean all

.PHONY: all clean fclean re
