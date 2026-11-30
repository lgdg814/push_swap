#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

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
void			ft_lstdelone(t_list *lst, void (*del)(int));
void			ft_lstclear(t_list **lst, void (*del)(int));
void			ft_lstiter(t_list *lst, void (*f)(int));

void			swap(t_list	*lst);
void			push(t_list *lst1, t_list *lst2);
void			rotate(t_list **lst);
void			reverse_rotate(t_list **lst);
t_list			*parsing_to_lst(char *str);
t_list			*if_av_i(int ac, char **av);
t_list			*fill_lst(int ac, char	**av);

t_list			*bubble_sort(t_list	*stack_a);
void			ft_assign_rank(t_list *lst);
void			chunck_sort(t_list *lst1, t_list *lst2);


#endif
