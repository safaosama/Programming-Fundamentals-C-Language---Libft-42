/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 13:06:21 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/18 12:58:13 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*lastc;

	lastc = NULL;
	while (*s)
	{
		if (*s == (char)c)
			lastc = s;
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return ((char *)lastc);
}
