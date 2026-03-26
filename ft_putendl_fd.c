/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 12:43:45 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/20 11:37:16 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	int	len(char *c)
{
	int	length;

	length = 0;
	while (c[length] != '\0')
		length++;
	return (length);
}

void	ft_putendl_fd(char *s, int fd)
{
	write(fd, s, len(s));
	write(fd, "\n", 1);
}
