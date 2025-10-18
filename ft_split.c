/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:56:26 by skotera           #+#    #+#             */
/*   Updated: 2025/10/18 18:03:42 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_count_words(const char *s, const char c)
{
	size_t	i;
	size_t	flag;
	size_t	count;

	i = 0;
	flag = 1;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && flag)
		{
			flag = 0;
			count++;
		}
		else if (s[i] == c)
			flag = 1;
		i++;
	}
	return (count);
}

static size_t	ft_len(const char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static	void	ft_free_array(char **s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
		free (s[i++]);
	free (s);
}

char	**ft_split(const char *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	words;
	char	**res;

	i = 0;
	words = ft_count_words(s, c);
	res = (char **)malloc((words + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	res[words] = NULL;
	while (i < words)
	{
		j = 0;
		while (*s == c)
			s++;
		res[i] = (char *)malloc((ft_len(s, c) + 1) * sizeof(char));
		if (!res[i])
			return (ft_free_array(res, i), NULL);
		while (*s && *s != c)
			res[i][j++] = *s++;
		res[i][j] = '\0';
		i++;
	}
	return (res);
}
