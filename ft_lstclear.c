/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 11:19:10 by skotera           #+#    #+#             */
/*   Updated: 2025/10/21 15:23:37 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*cur;
	t_list	*to_del;

	if (!lst || !del)
		return ;
	cur = *lst;
	while (cur)
	{
		to_del = cur;
		cur = cur->next;
		(*del)(to_del->content);
		free (to_del);
	}
	*lst = NULL;
}
