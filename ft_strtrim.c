/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:09:42 by skotera           #+#    #+#             */
/*   Updated: 2025/10/19 16:24:01 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_is_set(const char *s1, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
		if (*s1 == set[i++])
			return (1);
	return (0);
}

static size_t	ft_trimmed_len(const char *s1, const char *set)
{
	size_t	len;

	len = 0;
	while (*s1 && *set)
	{
		if (ft_is_set(s1, set))
		{
			s1++;
			continue ;
		}
		s1++;
		len++;
	}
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
	while (*s1)
	{
		if (ft_is_set(s1, set))
		{
			s1++;
			continue ;
		}
		res[i++] = *s1++;
	}
	res[i] = '\0';
	return (res);
}
