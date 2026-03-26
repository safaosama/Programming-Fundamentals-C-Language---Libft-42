/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 12:48:51 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/20 11:37:36 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	void	print(int n, int fd)
{
	char	c;

	c = n + '0';
	write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long int	num;

	num = n;
	if (num <= 9 && num >= 0)
	{
		print(num, fd);
		return ;
	}
	else if (num < 0)
	{
		num = -num;
		write(fd, "-", 1);
		if (num <= 9)
			print(num, fd);
		else
		{
			ft_putnbr_fd(num / 10, fd);
			ft_putnbr_fd(num % 10, fd);
		}
	}
	else
	{
		ft_putnbr_fd(num / 10, fd);
		ft_putnbr_fd(num % 10, fd);
	}
}
