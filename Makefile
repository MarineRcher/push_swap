NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
CINCLUDE = -MMD -MP
FILES = main.c parse_args.c
OBJS = $(FILES:.c=.o)
DEPS = $(FILES:.c=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L. -lft -o $@

%.o: %.c
	$(CC) $(CFLAGS) $(CINCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)

