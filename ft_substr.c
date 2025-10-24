/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:31:22 by skotera           #+#    #+#             */
/*   Updated: 2025/10/23 11:47:19 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	*ft_start_error(void)
{
	char	*sub;

	sub = (char *)malloc(sizeof(char));
	if (!sub)
		return (NULL);
	*sub = '\0';
	return (sub);
}

static char	*ft_malloc_sub(size_t s_start, size_t len, size_t s_len)
{
	char	*sub;

	if (len > s_len - s_start)
		len = s_len - s_start;
	sub = (char *)malloc((len + 1) * sizeof(char));
	// if (len <= s_len - s_start)
	// 	sub = (char *)malloc((len + 1) * sizeof(char));
	// else
	// 	sub = (char *)malloc((s_len - s_start + 1) * sizeof(char));
	return (sub);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	size_t	s_start;
	char	*sub;

	i = 0;
	s_len = 0;
	s_start = (size_t)start;
	if (!s)
		return (NULL);
	while (s[s_len])
		s_len++;
	if (s_len < s_start)
		return (ft_start_error());
	sub = ft_malloc_sub(s_start, len, s_len);
	if (!sub)
		return (NULL);
	while (i < len && s[s_start + i])
	{
		sub[i] = s[s_start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
