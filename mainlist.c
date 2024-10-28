#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
// on test ft_lstnew
	printf("on test ft_lstnew : ");
    t_list  *elem;
    void    *data;
    char    l; 

    l = 'l';
    data = &l;  
    elem = ft_lstnew(data); // elem devient le premier element de notre liste, son content est l, son next est NULL
    printf("content de elem : %c, ",*(char *)(*elem).content);
    printf("next de elem : %p\n", (*elem).next);
// on test ft_lstadd_front
	printf("on test ft_lstadd_front : ");
    void    *c1;
    char    a;  
    t_list  *new;
	a = 'a';
    c1 = &a; 
    new = ft_lstnew(c1);

    t_list  **lst;
    t_list  *old;
    void    *c2;
    char    b;  
	b = 'b';
    c2 = &b; 
    old = ft_lstnew(c2); 
    lst = &old;
    ft_lstadd_front(lst, new); 
    printf("dans premier element liste = %c", *(char *)(*new).content);
    printf("dans suite liste = %c\n", *(char *)(*(*new).next).content);
// on test ft_lstsize
	printf("on test ft_lstsize : ");
	int i;

	i = ft_lstsize(new);
	printf("pour la liste commencant a new : %d\n", i);
	i = ft_lstsize(elem);
	printf("pour la liste contenant juste elem : %d\n", i);
	i = ft_lstsize(NULL);
	printf("pour un pointeur NULL : %d\n", i);
// on test ft_lstlast
	printf("on test ft_lstlast qui renvoie le dernier element de la liste : ");
    printf("dernier element de liste : %c\n", *(char *)(*ft_lstlast(new)).content);
// on test ft_lstadd_back
	printf("on test ft_lstadd_back : ");
	void	*c3;
	char	c;
	t_list	*back;
	c = 'c';
	c3 = &c;
	back = ft_lstnew(c3);

	ft_lstadd_back(lst, back);
    printf("dernier element de liste : %c\n", *(char *)(*ft_lstlast(new)).content);
// on test lstdelone
//	ft_lstdelone(back, &del);
// on test lstclear
	ft_lstclear(lst, &del);
// on free
//    free(elem);
//    free(new);
//    free(old);
    return (0);
	
}
