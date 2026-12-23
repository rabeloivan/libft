/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 17:43:54 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:55:35 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	little_len;
	size_t	pos;

	if (!little[0])
		return ((char *)big);
	little_len = ft_strlen(little);
	pos = 0;
	while (pos + little_len <= len && big[pos])
	{
		if (!ft_strncmp(big + pos, little, little_len))
			return ((char *)(big + pos));
		pos++;
	}
	return (NULL);
}
