#include "libft.h"
#include <stdlib.h>
#include <stdio.h>
/*
static void	*f1(void *c) 
{
    char    *cc;

    cc = (char *) c;
    *cc = *cc + 1;
	return ((void *) cc);
}
*/
static void del(void *content)
{
    content = NULL;
}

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
// on test lstiter
//	ft_lstiter(back, &f1);
    printf("new = %c, ", *(char *)(*new).content);
    printf("old = %c, ", *(char *)(*old).content);
    printf("back = %c\n", *(char *)(*back).content);
//	ft_lstiter(new, &f1);
    printf("new = %c, ", *(char *)(*new).content);
    printf("old = %c, ", *(char *)(*old).content);
    printf("back = %c\n", *(char *)(*back).content);
// on test lstdelone
//	ft_lstdelone(back, &del);
// on test lstclear (tester delone et clear separement ici car sinon on essaie de free "back" 2 fois ! double free par terrible
//	ft_lstclear(lst, &del);
//	printf("lst apres clear : %s\n", (char *)*lst);
//	printf("lst apres clear : %s\n", (char *)NULL);
//	on test ft_lstmap
	t_list	*newlist;
	newlist = ft_lstmap(back, NULL, &del);
//    printf("dans premier element liste = %c", *(char *)(*newlist).content);
//    printf("dans suite liste = %c\n", *(char *)(*(*newlist).next).content);
// on free
	ft_lstdelone(back, &del);
    free(elem);
    free(new);
    free(old);
//    free(newlist);
    return (0);
	
}
