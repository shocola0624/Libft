/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 19:26:10 by skotera           #+#    #+#             */
/*   Updated: 2025/10/19 15:37:08 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

static int	ft_abs(int n)
{
	if (n < 0)
		n *= -1;
	return (n);
}

static void	ft_print_nbr(int n, int fd)
{
	char	a;

	if (n / 10 != 0)
		ft_print_nbr(ft_abs(n / 10), fd);
	a = ft_abs(n % 10) + '0';
	write (fd, &a, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n < 0)
		write (fd, "-", 1);
	ft_print_nbr(n, fd);
}
