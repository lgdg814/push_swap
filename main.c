#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"

void	del(int content)
{
	content = 0;
}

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

int main(int ac, char **av)
{
	t_list	*lsta;
	int	i;

	lsta = NULL;
	i = 0;
	if(ac == 1)
	{
		ft_printf("Not enough arguments");
		return (0);
	}
	lsta = fill_lst(ac, av);
	printcontent(lsta, 'a');
	bubble_sort(lsta);
	printcontent(lsta, 'a');
	ft_lstclear(&lsta, del);
}
