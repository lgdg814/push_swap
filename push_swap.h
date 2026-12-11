/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:37:27 by npierre           #+#    #+#             */
/*   Updated: 2026/12/11 17:10:50 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>

typedef struct operations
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
	int	simple;
	int	medium;
	int	complex;
	int	adaptative;
	int	bench;
}	t_count;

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

void			swap(t_list	*lst, bool is_a, t_count *ope_nb);
void			push(t_list **lst1, t_list **lst2, bool is_a, t_count *ope_nb);
void			rotate(t_list **lst, bool is_a, t_count *ope_nb);
void			reverse_rotate(t_list **lst, bool is_a, t_count *ope_nb);

void			swap_all(t_list	*stack_a, t_list *stack_b, t_count *ope_nb);
void			rotate_all(t_list **stack_a, t_list **stack_b, t_count *ope_nb);
void			reverse_rotate_all(t_list **stack_a, t_list **stack_b,
					t_count *ope_nb);

t_list			*fill_lst(char	**av, t_count *flags);
void			check_flags(char *av, t_count *flags);
void			ft_assign_rank(t_list *lst);
float			check_disorder(t_list **stack_a);
void			decide_disorder(t_list **stack_a, t_list **stack_b,
					float disorder, t_count *flags);
void			*free_all(char **array);
void			*free_all_print(char **array);
void			free_for_error(void *content);

void			selection_sort(t_list **stack_a, t_list **stack_b,
					t_count *ope_nb);
void			chunck_sort(t_list **lsta, t_list **lstb, t_count *ope_nb);
void			radix_lsd(t_list **lsta, t_list **lstb, t_count *ope_nb);
void			bench_inf(float disorder, t_count *flags);

#endif
