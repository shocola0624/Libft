/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:05:13 by skotera           #+#    #+#             */
/*   Updated: 2025/10/18 18:45:59 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_abs(int n)
{
	if (n < 0)
		n *= -1;
	return (n);
}

static int	ft_digit(int n)
{
	int	digit;

	digit = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		digit++;
	}
	return (digit);
}

char	*ft_itoa(int n)
{
	int		digit;
	char	*res;

	digit = ft_digit(n);
	if (n < 0)
		digit++;
	res = (char *)malloc((digit + 1) * sizeof(char));
	if (!res)
		return (NULL);
	res[digit] = '\0';
	if (n < 0)
		*res = '-';
	if (n == 0)
		*res = '0';
	while (n != 0)
	{
		res[--digit] = ft_abs(n % 10) + '0';
		n = n / 10;
	}
	return (res);
}
