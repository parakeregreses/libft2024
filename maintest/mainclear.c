#include "libft.h"
#include <stdio.h>

int main(void)
{
    char    *content1;
    char    *content2;
    char    c1; 
    char    c2; 

    c1 = 'a';
    c2 = 'b';
    content1 = &c1;
    content2 = &c2;
    
    t_list *elem1;  
    t_list *elem2;  
    elem1 = ft_lstnew((void *) content1);
    elem2 = ft_lstnew((void *) content2);

    ft_lstadd_front(&elem1, elem2);
    ft_lstclear(&elem2, del);
    return (0);
}
