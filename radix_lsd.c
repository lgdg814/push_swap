#include "push_swap.h"
#include "ft_printf.h"

static int find_nbbits(int maxrank)
{
    int nbbits;
    int i;

    nbbits = 0;
    i = 1;
    while(maxrank > 0)
    {
        maxrank = maxrank - i;
        i = i * 2;
        nbbits++;
    }
    return(nbbits);
}

static void pushbacktoa(t_list **lsta, t_list **lstb)
{
    int len;
    int i;

    if (!*lstb)
        return ;
    len = ft_lstsize(*lstb);
    i = 0;
    while (i < len)
    {
        push(lstb, lsta, true);
        i++;
    }
}

void    radix_lsd(t_list **lsta, t_list **lstb)
{
    int i;
    int j;
    int len;
    int nbbits;

    len = ft_lstsize(*lsta);
    nbbits = find_nbbits(len);
    i = 0;
    while (*lsta && i < nbbits)
    {
        j = 0;
        while(*lsta && j < len)
        {
            if ((((*lsta)->rank >> i) & 1) == 0)
                push(lsta, lstb, false);
            else
                rotate(lsta, true);
            j++;
        }
        pushbacktoa(lsta, lstb);
        i++;
    }
}
