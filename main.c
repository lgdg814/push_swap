#include"push_swap.h"

static void print_list(t_list *lst, char c)
{
	if (c == 'a')
		ft_printf("a || ");
	if (c == 'b')
		ft_printf("b || ");
	while (lst)
	{
		ft_printf("%d", *(int *)lst->content);
		if (lst->next)
			ft_printf(" -> ");
		lst = lst->next;
	}
	ft_printf("\n");
}

int main(void)
{
	int     a = 1;
	int     b = 2;
	int     c = 3;
	int     d = 4;
	int     e = 5;
	int     f = 6;
	t_list  *lsta;
	t_list  *lstb;

	lsta = ft_lstnew(&a);
	lsta->next = ft_lstnew(&b);
	lsta->next->next = ft_lstnew(&c);
	lstb = ft_lstnew(&d);
	lstb->next = ft_lstnew(&e);
	lstb->next->next = ft_lstnew(&f);

	ft_printf("Avant swap : \n");
	print_list(lsta, 'a');
	print_list(lstb, 'b');

	push(lsta, lstb);

	ft_printf("Apres swap : \n");
	print_list(lsta, 'a');
	print_list(lstb, 'b');

	/* Resultat attendu : 2 -> 1 -> 3 */

	return (0);
}
