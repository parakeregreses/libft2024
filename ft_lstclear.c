/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 19:04:23 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/10/28 20:18:53 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	while ((*lst)->next != NULL)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	ft_lstdelone(*lst, del);
}


int main(void)
{
	char	*content1;
	char	*content2;
	char	c1;
	char	c2;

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

