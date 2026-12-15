NAME = pushswap.a
all: $(NAME)
CC = cc
CFLAGS = -Wextra -Werror -Wall
CFILES = main.c ft_atoi.c ft_strncmp.c
PRINTF = ft_printf
PRINTFFILES = ft_printf.c ft1.c ft2.c  
OFILES = $(CFILES:.c=.o) "$(PRINTF)/(PRINTFFILES)"
$(NAME) : $(OFILES)
	ar rcs $(NAME) $(OFILES) "$(PRINTF)/(PRINTFFILES)"

clean: 
	$(RM) $(OFILES)
fclean: clean
	$(RM) $(NAME)
re: fclean all
.PHONY: all clean fclean re