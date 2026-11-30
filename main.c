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

int main(int c, char **v)
{
	t_list	*lsta;
	t_list	*lstb;
	int		i;
	int		nb;

	lsta = NULL;
	lstb = NULL;
	i = 1;
	nb = 0;

	if(c == 1)
		return(ft_printf("Not enough arguments"));
	while(i < c)
	{
		nb = ft_atoi(v[i]);
		ft_lstadd_back(&lsta, ft_lstnew(nb));
		i++;
	}
	printcontent(lsta, 'a');
	lsta = bubble_sort(lsta);
	lsta = ft_lstfirst(lsta);
	printcontent(lsta, 'a');
	ft_lstclear(&lsta, del);
	// ft_printf(" -> %d", *(int *)lst->content);
	// if (stacks == 1)
	// {
	// 	ft_printf("\nstack b : ");
	// 	lstb = ft_lstnew(NULL);
	// }
	// ft_printf("\n--After modification--\n");
	// ft_printf("stack a : ");
	// printcontent(lst);
	// if(stacks == 2)
	// {
	// 	ft_printf("\nstack b : ");
	// 	printcontent(lstb);
	// 	ft_printf("\n");
	// }
}
