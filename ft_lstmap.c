/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 11:35:55 by skotera           #+#    #+#             */
/*   Updated: 2025/10/21 15:30:43 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*cur;

	if (!lst || !f || !del)
		return (NULL);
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
