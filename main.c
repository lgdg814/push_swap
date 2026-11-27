#include "push_swap.h"
#include <time.h>

void	*del(void *content)
{
	free(content);
	content = NULL;
	return (0);
}

void	printcontent(t_list *lst, char c)
{
	ft_printf("stack %c : ", c);
	while (lst)
		{
			ft_printf("%d", *(int *)lst->content);
			if (lst->next)
				ft_printf(" -> ");
			lst = lst->next;
		}
}

int main(int c, char **v)
{
	srand((unsigned int)time(NULL));

	t_list	*lsta;
	t_list	*lstb;
	int		i;
	int		j;
	int		*nb;

	lstb = NULL;
	j = 1;
	i = 1;
	nb = 0;
	if(c == 1)
		return(ft_printf("Not enough arguments"));
	while(v[i])
		i++;
	nb = malloc(sizeof(int));
	*nb = ft_atoi(v[j]);
	lsta = ft_lstnew(nb);
	while(j <= i)
	{
		j++;
		nb = malloc(sizeof(int));
		*nb = ft_atoi(v[j]);
		ft_lstadd_back(&lsta, ft_lstnew(nb));
	}
	printcontent(lsta, 'a');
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
