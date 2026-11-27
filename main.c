#include "push_swap.h"
#include <time.h>

void	*del(void *content)
{
	free(content);
	content = NULL;
	return (0);
}

int main(int c, char **v)
{
	srand((unsigned int)time(NULL));

	t_list	*lst;
	t_list	*tmp;
	int		*i;
	int		j;
	(void)c;

	j = ft_atoi(v[1]);
	i = malloc(sizeof(int));
    *i = rand() % 10 + 1;
	lst = ft_lstnew(i);
	tmp = lst;
	while (j > 0)
	{
		i = malloc(sizeof(int));
		*i = rand() % 10 + 1;
		ft_lstadd_back(&lst, ft_lstnew(i));
		ft_printf("%d", *(int *)lst->content);
		if (lst->next && j > 1)
			ft_printf(" -> ");
		j--;
		lst = lst->next;
	}
	ft_printf(" -> %d", *(int *)lst->content);
	ft_printf("\n--After modification--\n");
	j = ft_atoi(v[1]);
	lst = tmp;
	reverse_rotate(&lst);
	while (lst)
	{
		ft_printf("%d", *(int *)lst->content);
		if (lst->next)
			ft_printf(" -> ");
		lst = lst->next;
	}
}
