FLAGS  = -Wall -Wextra -Werror
NAME   = libftprintf.a
CC = gcc
FILES = ft_check_format.c ft_printf.c ft_put_int_unsign.c ft_put_int.c \
		ft_puthex.c ft_strchar.c
OBJECTS = $(FILES:.c=.o)

$(NAME) : $(OBJECTS)
	@ar rcs $(NAME) $(OBJECTS)

%.o : %.c
	@$(CC) $(CFLAGS) -c $^ -o $@

all: $(NAME)

clean:
	@rm -f $(OBJECTS) 

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re