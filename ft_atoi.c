/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 10:36:22 by skotera           #+#    #+#             */
/*   Updated: 2025/10/18 10:36:22 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <limits.h>

int	ft_atoi(const char *str)
{
	int			i;
	int			neg;
	long long	res;

	i = 0;
	neg = 0;
	res = 0;
	while ((9 <= str[i] && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-')
		neg = 1;
	if (str[i] == '+' || str[i] == '-')
		i++;
	while ('0' <= str[i] && str[i] <= '9')
	{
		if (!neg && res > (LLONG_MAX - (str[i] - '0')) / 10)
			return ((int)LLONG_MAX);
		if (neg && (LLONG_MIN / 10 + res > 0 || (LLONG_MIN / 10 + res == 0
					&& LLONG_MIN % 10 + str[i] - '0' > 0)))
			return ((int)LLONG_MIN);
		res = (res * 10) + str[i++] - '0';
	}
	if (neg)
		res *= -1;
	return ((int)res);
}
