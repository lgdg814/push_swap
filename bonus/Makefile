NAME= checker
CC= cc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
INCLUDES= .
FT= ft
LIBFT= ../srcs/libft/libft.a
SRCS=	parsing_checker.c \
		srcs/gnl/get_next_line.c \
		srcs/gnl/get_next_line_utils.c \
		operations_check.c \
		operations_both_check.c \
		../clear.c \
		main.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@echo "----------------------------------------------"
	@$(CC) $(CFLAGS) $^ -L../srcs/libft -l$(FT) -o $@
	@echo "\e[0;32mbonus program\e[0m completed"
	@echo "----------------------------------------------"
	@mv ./checker ../
	@echo "\e[1;92mdone\e[0m"
	@echo "----------------------------------------------"

$(LIBFT): srcs
	@make --silent -C ../srcs/libft

%.o: %.c
	@echo "\e[33mcompilation completed\e[0m for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;95mcleaning\e[0m bonus files"
	@rm -f $(OBJS)

fclean:
	@echo "----------------------------------------------"
	@echo "\e[1;95mcleaning\e[0m bonus files"
	@rm -f $(OBJS)
	@echo "\e[1;95mcleaning\e[0m bonus archive"
	@echo "----------------------------------------------"
	@rm -f ../checker
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

