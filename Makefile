CC= cc
CFLAGS= -Wall -Wextra -Werror
SRCS= push_swap.c check_size.c  creat_stack.c  ft_putstr.c  ft_split.c  operations_one.c  operations_three.c  operations_two.c  parse.c  sort_big_nums.c  sort_small_nums.c  utils_2.c  utils.c
OBJS= $(SRCS:.c=.o)
NAME= push_swap
all: $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)
re: fclean all
.PHONY: clean all fclean re