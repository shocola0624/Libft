/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:09:42 by skotera           #+#    #+#             */
/*   Updated: 2025/10/18 17:25:53 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_count_words(const char *s1, const char *set, size_t len_s1,
	size_t len_set)
{
	size_t	count;

	count = 0;
	while (*s1 && *set)
	{
		s1 = ft_strnstr(s1, set, len_s1);
		if (!s1)
			return (count);
		s1 += len_set;
		count++;
	}
	return (count);
}

static size_t	ft_is_set(const char *s1, const char *set)
{
	size_t	i;

	i = 0;
	while (s1[i] && set[i])
	{
		if (s1[i] != set[i])
			return (0);
		i++;
	}
	if (!set[i])
		return (1);
	else
		return (0);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	size_t	i;
	size_t	len_s1;
	size_t	len_set;
	size_t	count;
	char	*res;

	i = 0;
	len_s1 = ft_strlen(s1);
	len_set = ft_strlen(set);
	count = ft_count_words(s1, set, len_s1, len_set);
	res = (char *)malloc((len_s1 - len_set * count + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (*s1)
	{
		if (ft_is_set(s1, set))
		{
			s1 += len_set;
			continue ;
		}
		res[i++] = *s1++;
	}
	return (res);
}
