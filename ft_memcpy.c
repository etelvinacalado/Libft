/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 12:13:39 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/18 12:15:02 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*bytes_src;
	unsigned char	*bytes_dest;	
	size_t			i;

	if (!src && !dest)
		return (NULL);
	bytes_src = (unsigned char *)src;
	bytes_dest = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		bytes_dest[i] = bytes_src[i];
		i++;
	}
	return (dest);
}
