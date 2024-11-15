/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 09:12:21 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/30 11:41:02 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*ft_lstcpy(t_list *lst, void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_elem;

	new_list = ft_lstnew(lst->content);
	if (!new_list)
		return (NULL);
	while (lst->next != NULL)
	{
		new_list->next = new_elem;
		lst = lst->next ;
		new_elem = ft_lstnew(lst->content);
		if (!new_elem)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
	}
	return (new_list);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_elem;
	t_list	**start_list;

	if (lst == NULL)
		return (NULL);
	if (f == NULL)
		return (ft_lstcpy(lst, del));
	new_list = ft_lstnew(f(lst->content));
	start_list = &new_list;
	if (!new_list)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
		new_elem = ft_lstnew(f(lst->content));
		if (!new_elem)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		new_list->next = new_elem;
	}
	return (*start_list);
}
