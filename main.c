#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"

// void	del(int content)
// {
// 	content = 0;
// }

void	printcontent(t_list *lst, char c)
{
	ft_printf("stack %c : ", c);
	while (lst)
		{
			ft_printf("%d", lst->content);
			if (lst->next)
				ft_printf(" -> ");
			lst = lst->next;
		}
		ft_printf("\n");
}

void	printrank(t_list *lst, char c)
{
	ft_printf("ranks %c : ", c);
	while (lst)
		{
			ft_printf("%d", lst->rank);
			if (lst->next)
				ft_printf(" -> ");
			lst = lst->next;
		}
		ft_printf("\n");
}

t_list	*if_av_i(int ac, char **av)
{
	t_list	*lsta;
	// t_list	*lstb;
	int		i;
	int		nb;

	lsta = NULL;
	// lstb = NULL;
	i = 1;
	nb = 0;
	while(i < ac)
	{
		nb = ft_atoi(av[i]);
		ft_lstadd_back(&lsta, ft_lstnew(nb));
		i++;
	}
	return (lsta);
}

int main(int ac, char **av)
{
	t_list	*lsta;
	t_list	*lstb;

	lsta = NULL;
	lstb = NULL;
	if(ac == 1)
	{
		ft_printf("Not enough arguments\n");
		return (0);
	}
	// while (av[i] && !(av[i][0] == '"'))
	// 	i++;
	// if (av[i][0] == '"')
	// 	parsing_to_lst(av[1]);
	// else
	lsta = if_av_i(ac, av);
	printcontent(lsta, 'a');
	ft_assign_rank(lsta);
	printrank(lsta, 'a');
	chunck_sort(&lsta, &lstb);
	// bubble_sort(&lsta);
	printcontent(lsta, 'a');
	printrank(lsta, 'a');
	
// 	lsta = bubble_sort(lsta);
// 	lsta = ft_lstfirst(lsta);
// 	printcontent(lsta, 'a');
// 	ft_lstclear(&lsta, del);
}
