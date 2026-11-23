NAME= libftprintf.a
CC= cc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
SRCS=	ft_strlen.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@echo "\e[1;33marchive creation\e[0m in progress"
	@$(AR) $(ARFLAGS) $@ $^
	@echo "\e[1;32marchive\e[0m completed"

%.o: %.c
	@echo "\e[1;33mcompilation\e[0m in progress"
	@$(CC) $(CFLAGS) -c $< -o $@
	@echo "\e[1;32mcompilation\e[0m finished"

clean:
	@echo "\e[1;31mcleaning\e[0m files"
	@rm -f $(OBJS)

fclean:	clean
	@echo "\e[1;31mcleaning\e[0m archive"
	@rm -f $(NAME)

re: fclean all

.PHONY: all debug clean fclean re
