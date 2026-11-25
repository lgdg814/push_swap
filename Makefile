NAME= libftprintf.a
CC= cc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
SRCS=

OBJS= $(SRCS:.c=.o)

all: $(NAME)
	@echo "\e[1;92mdone\e[0m"

$(NAME): $(OBJS)
	@echo "\e[0;33marchive creation\e[0m in progress"
	@$(AR) $(ARFLAGS) $@ $^
	@echo "\e[0;32marchive\e[0m completed"

%.o: %.c
	@echo "\e[33mcompilation\e[0m in progress for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;31mcleaning\e[0m files"
	@rm -f $(OBJS)

fclean:	clean
	@echo "\e[1;31mcleaning\e[0m archive"
	@rm -f $(NAME)

re: fclean all

.PHONY: all debug clean fclean re

