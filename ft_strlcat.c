/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 17:43:14 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 19:51:30 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	space;
	size_t	pos;

	dst_len = 0;
	while (dst_len < size && dst[dst_len])
		dst_len++;
	src_len = ft_strlen(src);
	space = size - dst_len;
	if (!space)
		return (dst_len + src_len);
	pos = 0;
	while (pos < space - 1 && src[pos])
	{
		dst[dst_len + pos] = src[pos];
		pos++;
	}
	dst[dst_len + pos] = '\0';
	return (dst_len + src_len);
}
