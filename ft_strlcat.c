/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 13:26:53 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/21 13:29:58 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d_len;
	size_t	s_len;
	size_t	i;
	size_t	max_copy;

	s_len = ft_strlen(src);
	d_len = 0;
	while (d_len < size && dst[d_len] != '\0')
		d_len++;
	i = 0;
	if (d_len < size)
	{
		max_copy = size - d_len - 1;
		while (src[i] && i < max_copy)
		{
			dst[d_len + i] = src[i];
			i++;
		}
		dst[d_len + i] = '\0';
	}
	return (d_len + s_len);
}
