/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 09:26:19 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/29 17:46:53 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (new != NULL && lst != NULL)
		(*new).next = *lst;
	*lst = new;
}
/*
int	main(void)
{
// on test ft_lstadd_front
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
    printf("lst =%p, &new = %p\n", lst, &new);
    ft_lstadd_front(lst, new);
    printf("lst =%p, &new = %p\n", lst, &new);
//    printf("dans premier element liste = %c", *(char *)(*lst)->content);
//    printf("dans suite liste = %c\n", *(char *)((*lst)->next)->content);
}*/
