NAME= push_swap
CC= cc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
INCLUDES= .
FT= ft
LIBFT= srcs/libft/libft.a
SRCS=	operations.c \
		bubble_sort.c \
		main.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@echo "----------------------------------------------"
	@echo "\e[0;33mprogram creation\e[0m in progress"
	@$(CC) $(CFLAGS) $^ -Lsrcs/libft -l$(FT) -o $@
	@echo "\e[0;32mprogram\e[0m completed"
	@echo "\e[1;92mdone\e[0m"

$(LIBFT): srcs
	@make --silent -C srcs/libft

%.o: %.c
	@echo "\e[33mcompilation\e[0m in progress for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;95mcleaning\e[0m files"
	@rm -f $(OBJS)

fclean:	clean
	@echo "\e[1;95mcleaning\e[0m archive"
	@rm -f $(NAME)
	@make --silent -C srcs/libft fclean

re: fclean all

.PHONY: all debug clean fclean re

