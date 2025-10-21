/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:09:42 by skotera           #+#    #+#             */
/*   Updated: 2025/10/21 16:57:31 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_is_set(const char s1, const char *set)
{
	size_t	i;

	i = 0;
	if (!set)
		return (0);
	while (set[i])
		if (s1 == set[i++])
			return (1);
	return (0);
}

static size_t	ft_trimmed_len(const char *s1, const char *set)
{
	size_t	begin_len;
	size_t	end_len;
	size_t	len;

	begin_len = 0;
	end_len = 0;
	len = 0;
	if (!s1)
		return (0);
	while (s1[len])
		len++;
	while (s1[begin_len] && ft_is_set(s1[begin_len], set))
		begin_len++;
	if (len == begin_len)
		return (0);
	while (len > end_len + 1 && s1[len - end_len - 1]
		&& ft_is_set(s1[len - end_len - 1], set))
		end_len++;
		len = len - begin_len - end_len;
	return (len);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	size_t	i;
	size_t	len;
	char	*res;

	i = 0;
	len = ft_trimmed_len(s1, set);
	res = (char *)malloc((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (*s1 && ft_is_set(*s1, set))
		s1++;
	while (i < len)
		res[i++] = *s1++;
	res[i] = '\0';
	return (res);
}
