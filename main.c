#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"
#include <time.h>

void	*del(void *content)
{
	free(content);
	content = NULL;
	return (0);
}

int main(int c, char **v)
{
	// t_list	*stack_a;
	// t_list	tmp;

	(void)c;
	ft_printf("%s", v[1]);
}
