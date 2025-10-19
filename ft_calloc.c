/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 10:39:24 by skotera           #+#    #+#             */
/*   Updated: 2025/10/19 12:05:54 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	void	*res;
	char	*s;

	res = malloc(nmemb * size);
	if (!res)
		return (NULL);
	i = 0;
	s = (char *)res;
	while (i < nmemb * size)
		s[i++] = 0;
	return (res);
}
