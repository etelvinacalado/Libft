/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 20:43:40 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/18 20:57:18 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*bytes_src;
	unsigned char	*bytes_dest;
	size_t			i;

	bytes_src = (unsigned char *)src;
	bytes_dest = (unsigned char *)dest;
	i = 0;
	if (!dest && !src)
		return (NULL);
	if (bytes_dest > bytes_src)
	{
		while (n > 0)
		{
			n--;
			bytes_dest[n] = bytes_src[n];
		}
	}
	while (i < n)
	{
		bytes_dest[i] = bytes_src[i];
		i++;
	}
	return (dest);
}
