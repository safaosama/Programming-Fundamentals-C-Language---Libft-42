/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 15:15:05 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/20 11:41:11 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static	int	length(const char *c)
{
	size_t	i;

	i = 0;
	while (c[i])
		i++;
	return (i);
}

static	int	comp_str(const char *s1, const char *s2, size_t len)
{
	size_t	i;

	i = 0 ;
	while (i < len && (s1[i] || s2[i]))
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

char	*ft_strnstr(const char *s1, const char *s2, size_t len)
{
	size_t	nlen;

	if (!*s2)
		return ((char *)s1);
	nlen = length(s2);
	while (*s1 && len >= nlen)
	{
		if (s1[0] == s2[0] && comp_str(s1, s2, nlen) == 0)
			return ((char *)s1);
		s1++;
		len--;
	}
	return (NULL);
}
