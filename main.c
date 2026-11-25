#include "libft.h"
#include <time.h>

int main(int c, char **v)
{
	srand((unsigned int)time(NULL));

	t_list	*lst;
	int		i;
	int		j;
	(void)c;

	j = ft_atoi(v[1]);
	i = rand() % 10 + 1;
	lst = ft_lstnew(&i);
	while (j > 0)
	{
		i = rand() % 10 + 1;
		ft_lstadd_back(&lst, ft_lstnew(&i));
		ft_printf("%d", *(int *)lst->content);
		if (lst->next && j > 1)
			ft_printf(" -> ");
		lst = lst->next;
		j--;
	}
}
