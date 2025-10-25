/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:31:22 by skotera           #+#    #+#             */
/*   Updated: 2025/10/25 16:55:20 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	size_t	s_start;
	char	*sub;

	if (!s)
		return (NULL);
	i = 0;
	s_start = (size_t)start;
	s_len = ft_strlen(s);
	if (s_len < s_start)
		len = 0;
	if (len > s_len - s_start)
		len = s_len - s_start;
	sub = (char *)malloc((len + 1) * sizeof(char));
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
