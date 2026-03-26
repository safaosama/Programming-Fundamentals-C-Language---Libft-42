/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:33:27 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/20 11:39:26 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	int	length(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static	void	*memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	while (n--)
	{
		*d++ = *s++;
	}
	return (dst);
}

char	*ft_strdup(const char *s1)
{
	char	*p;
	size_t	len;

	len = length(s1);
	p = malloc(len +1);
	if (!p)
		return (NULL);
	memcpy(p, s1, len + 1);
	return (p);
}
