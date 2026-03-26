/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salfaraw <salfaraw@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 12:24:18 by salfaraw          #+#    #+#             */
/*   Updated: 2025/12/18 13:01:45 by salfaraw         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*ans;
	size_t	size;

	if (!s1 || !s2)
		return (NULL);
	size = ft_strlen(s1) + ft_strlen(s2) + 1;
	ans = ft_calloc(size, 1);
	if (!ans)
		return (NULL);
	ans[0] = '\0';
	ft_strlcpy(ans, s1, ft_strlen(s1)+1);
	ft_strlcat(ans, s2, size);
	return (ans);
}
