/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 09:12:21 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/30 10:08:50 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_elem;

	if (lst == NULL)
		return (NULL);
	if (f != NULL)
		new_list = ft_lstnew(f(lst->content));
	else
		new_list = ft_lstnew(lst->content);
	if (!new_list)
		return (NULL);
	while (lst->next != NULL)
	{
		new_list->next = new_elem;
		lst = lst->next ;
		if (f != NULL)
			new_elem = ft_lstnew(f(lst->content));
		else
			new_elem = ft_lstnew(lst->content);
		if (!new_elem)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
	}
	return (new_list);
}

int	main(void)
{
    void    *c3;
    char    c;  
    t_list  *back;
    c = 'c';
    c3 = &c; 
    back = ft_lstnew(c3);

	t_list	*newlist;
	newlist = ft_lstmap(back, NULL, NULL);
	return (0);
}
