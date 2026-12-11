/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:00:31 by npierre           #+#    #+#             */
/*   Updated: 2026/12/11 17:12:10 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <stdbool.h>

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

char			*get_next_line(int fd);

void			swap_check(t_list *lst);
void			push_check(t_list **lst1, t_list **lst2);
void			rotate_check(t_list **lst);
void			reverse_rotate_check(t_list **lst);
void			swap_all_check(t_list	*stack_a, t_list *stack_b);
void			rotate_all_check(t_list **stack_a, t_list **stack_b);
void			reverse_rotate_all_check(t_list **stack_a, t_list **stack_b);

void			free_for_error(void *content);
void			*free_all(char **array);
void			*free_all_print(char **array);
t_list			*fill_lst_checker(char	**av);

#endif
