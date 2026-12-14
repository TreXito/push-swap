NAME = pushswap.a
all: $(NAME)
CC = cc
CFLAGS = -Wextra -Werror -Wall
CFILES = main.c
OFILES = $(CFILES:.c=.o)
$(NAME) : $(OFILES)
	ar rcs $(NAME) $(OFILES)

clean: 
	$(RM) $(OFILES)
fclean: clean
	$(RM) $(NAME)
re: fclean all
.PHONY: all clean fclean re