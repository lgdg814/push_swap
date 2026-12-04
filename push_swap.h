#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>

typedef	struct operations
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_count;

typedef	struct flags
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptative;
}	t_flags;


typedef struct s_dl_list
{
	int					content;
	int					rank;
	struct s_dl_list	*next;
	struct s_dl_list	*prev;
}	t_list;

t_list			*ft_lstnew(int content);
void			ft_lstadd_front(t_list **lst, t_list *new);
unsigned int	ft_lstsize(t_list *lst);
t_list			*ft_lstlast(t_list *lst);
t_list			*ft_lstfirst(t_list *lst);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstdelone(t_list *lst);
void			ft_lstclear(t_list **lst);
void			ft_lstiter(t_list *lst, void (*f)(int));

void			swap(t_list	*lst, bool is_a);
void			push(t_list **lst1, t_list **lst2, bool is_a);
void			rotate(t_list **lst, bool is_a);
void			reverse_rotate(t_list **lst, bool is_a);

void			swap_all(t_list	*stack_a, t_list *stack_b);
void			rotate_all(t_list **stack_a, t_list **stack_b);
void			reverse_rotate_all(t_list **stack_a, t_list **stack_b);

t_list			*parsing_to_lst(char *str);
t_list			*if_av_i(int ac, char **av);
t_list			*fill_lst(int ac, char	**av);

void			bubble_sort(t_list	**stack_a);

#endif
