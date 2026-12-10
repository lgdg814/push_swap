NAME= checker
CC= cc
CFLAGS= -Wall -Werror -Wextra -g
AR= ar
ARFLAGS= rcs
INCLUDES= .
SRCS=	parsing_checker.c \
		srcs/gnl/get_next_line.c \
		srcs/gnl/get_next_line_utils.c \
		operations_check.c \
		operations_both_check.c \
		main.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@echo "----------------------------------------------"
	@$(CC) $(CFLAGS) $^ -o $@
	@echo "\e[0;32mprogram\e[0m completed"
	@echo "----------------------------------------------"
	@mv checker ..
	@echo "\e[1;92mdone\e[0m"
	@echo "----------------------------------------------"

%.o: %.c
	@echo "\e[33mcompilation completed\e[0m for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;95mcleaning\e[0m files"
	@rm -f $(OBJS)

fclean:
	@echo "----------------------------------------------"
	@echo "\e[1;95mcleaning\e[0m files"
	@rm -f $(OBJS)
	@echo "\e[1;95mcleaning\e[0m archive"
	@echo "----------------------------------------------"
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

