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
	t_list	*stack_a;
	t_list	tmp;

	(void)c;
	stack_a = parsing_to_lst(v[1]);
}
