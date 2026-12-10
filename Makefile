NAME= push_swap
CC= cc
CFLAGS= -Wall -Werror -Wextra
AR= ar
ARFLAGS= rcs
INCLUDES= .
FT= ft
LIBFT= srcs/libft/libft.a
BONUS= bonus
SRCS=	operations.c \
		operations_both.c \
		selection_sort.c \
		chunck_sort.c \
		radix_lsd.c \
		parsing.c \
		check_disorder.c \
		bench_flag.c \
		clear.c \
		main.c \

OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@echo "----------------------------------------------"
	@$(CC) $(CFLAGS) $^ -Lsrcs/libft -l$(FT) -o $@
	@echo "\e[0;32mprogram\e[0m completed"
	@echo "----------------------------------------------"
	@echo "\e[1;92mdone\e[0m"
	@echo "----------------------------------------------"

$(LIBFT): srcs
	@make --silent -C srcs/libft

bonus: $(BONUS)
	@make --silent -C bonus

%.o: %.c
	@echo "\e[33mcompilation completed\e[0m for:" $<
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "\e[1;95mcleaning\e[0m files"
	@rm -f $(OBJS)
	@make --silent -C srcs/libft clean
	@make --silent -C bonus clean

fclean:
	@echo "----------------------------------------------"
	@echo "\e[1;95mcleaning\e[0m files"
	@rm -f $(OBJS)
	@echo "\e[1;95mcleaning\e[0m archive"
	@echo "----------------------------------------------"
	@rm -f $(NAME)
	@make --silent -C srcs/libft fclean
	@make --silent -C bonus fclean

re: fclean all

.PHONY: all clean fclean re bonus

