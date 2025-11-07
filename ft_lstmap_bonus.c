/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 11:35:55 by skotera           #+#    #+#             */
/*   Updated: 2025/11/06 11:58:40 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*cur;

	cur = ft_lstnew((*f)(lst->content));
	if (!cur)
		return (NULL);
	new = cur;
	lst = lst->next;
	while (lst)
	{
		cur->next = ft_lstnew((*f)(lst->content));
		if (!cur->next)
		{
			ft_lstclear(&new, del);
			return (NULL);
		}
		lst = lst->next;
		if (lst)
			cur = cur->next;
	}
	return (new);
}
