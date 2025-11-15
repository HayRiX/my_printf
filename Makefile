NAME = libftprintf.a
SRCS = ft_printf.c print_char.c print_string.c print_pointer.c \
       print_int.c print_unsigned.c print_hex_lower.c print_hex_upper.c
OBJS = $(SRCS:.c=.o)
CC = cc
CFLAGS = -Wall -Wextra -Werror

all : $(NAME)
$(NAME) : $(OBJS)
		ar rsc $(NAME) $(OBJS)
clean :
	rm -f $(OBJS)
fclean : clean
	rm -f $(NAME)
re : fclean all
.PHONY : all clean fclean re