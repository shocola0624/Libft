/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:29:41 by skotera           #+#    #+#             */
/*   Updated: 2025/10/16 18:29:41 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *restrict dest, const char *restrict src, size_t n)
{
	size_t	i;
	size_t	src_len;
	size_t	dest_len;

	dest_len = 0;
	src_len = ft_strlen(src);
	while (dest_len < n && dest[dest_len])
		dest_len++;
	if (dest_len >= n)
		return (src_len + n);
	i = dest_len;
	while (i < n - 1 && src[i - dest_len])
	{
		dest[i] = src[i - dest_len];
		i++;
	}
	dest[i] = '\0';
	return (dest_len + src_len);
}
