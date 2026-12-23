/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 12:11:07 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 19:58:42 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	get_alloc_len(long num)
{
	size_t	len;

	if (!num)
		return (1);
	len = 0;
	if (num < 0)
	{
		num = -num;
		len++;
	}
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	long_n;
	size_t	len;
	char	*result;

	long_n = (long)n;
	len = get_alloc_len(long_n);
	result = ft_calloc(len + 1, sizeof(char));
	if (!result)
		return (NULL);
	if (long_n < 0)
		long_n = -long_n;
	while (len--)
	{
		if (n < 0 && !len)
		{
			result[len] = '-';
			break ;
		}
		result[len] = (long_n % 10) + '0';
		long_n /= 10;
	}
	return (result);
}
