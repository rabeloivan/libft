/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:22:22 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 19:05:11 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			*str;
	unsigned char	byte;
	size_t			pos;

	str = (char *)s;
	byte = (unsigned char)c;
	pos = ft_strlen(s);
	if (byte == '\0')
		return (str + pos);
	while (pos--)
	{
		if ((unsigned char)str[pos] == byte)
			return (str + pos);
	}
	return (NULL);
}
