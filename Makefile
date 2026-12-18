.PHONY: all, clean, fclean, re, bonus

NAME = libftprintf.a
FLAGS = -Wall -Werror -Wextra

all: $(NAME)

LIBFT = libft/libft.a
SRC = ft_printf.c

OBJ = $(SRC:%.c=%.o)

$(NAME): $(OBJ) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $@ $(OBJ)

$(LIBFT): FORCE 
	$(MAKE) -C ./libft

%.o: %.c
	cc $(FLAGS) -c $^

clean:
	rm -fr $(OBJ)
	make clean -C libft

fclean: clean
	rm -fr $(NAME)
	make fclean -C libft

re: fclean all

FORCE:

