/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:03:49 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:55:23 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char			*str;
	unsigned char	byte;
	size_t			pos;

	str = (char *)s;
	byte = (unsigned char)c;
	pos = 0;
	while (str[pos])
	{
		if ((unsigned char)str[pos] == byte)
			return (str + pos);
		pos++;
	}
	if (byte == '\0')
		return (str + pos);
	return (NULL);
}
