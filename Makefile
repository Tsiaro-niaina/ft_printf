NAME = libftprintf.a

CC = cc

FLAGS = -Wall -Wextra -Werror

SRC = ft_printf.c \
	ft_conversion.c \
	ft_putchar.c \
	ft_print_pointer.c \
	ft_print_string.c \
	ft_putnbr_base_unsigned.c \
	ft_putnbr_base.c \
	ft_putstr.c \
	ft_strlen.c

AR = ar rcs

OBJS = ${SRC:.c=.o}

%.o:%.c
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re