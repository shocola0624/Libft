/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_lst.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 13:39:32 by skotera           #+#    #+#             */
/*   Updated: 2025/10/19 13:57:04 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>
#include <stdlib.h>

static char	*dup_cstring(const char *src)
{
	size_t	len;
	size_t	i;
	char	*copy;

	len = 0;
	while (src[len])
		len++;
	copy = malloc(len + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (i <= len)
	{
		copy[i] = src[i];
		i++;
	}
	return (copy);
}

static void	del_content(void *content)
{
	free(content);
}

static void	print_list(t_list *lst)
{
	size_t	index;

	index = 0;
	while (lst)
	{
		printf("[%zu] %s\n", index, lst->content ? (char *)lst->content : "(null)");
		lst = lst->next;
		index++;
	}
}

int	main(int argc, char **argv)
{
	t_list	*head;
	t_list	*node;
	char	*value;
	int		i;

	head = NULL;
	if (argc == 1)
	{
		printf("Usage: %s value [value ...]\n", argv[0]);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		value = dup_cstring(argv[i]);
		if (!value)
		{
			fprintf(stderr, "Error: malloc failed while duplicating \"%s\"\n", argv[i]);
			ft_lstclear(&head, del_content);
			return (1);
		}
		node = ft_lstnew(value);
		if (!node)
		{
			free(value);
			fprintf(stderr, "Error: ft_lstnew failed\n");
			ft_lstclear(&head, del_content);
			return (1);
		}
		ft_lstadd_back(&head, node);
		i++;
	}
	print_list(head);
	printf("size: %d\n", ft_lstsize(head));
	node = ft_lstlast(head);
	if (node)
		printf("last: %s\n", (char *)node->content);
	ft_lstclear(&head, del_content);
	return (0);
}
