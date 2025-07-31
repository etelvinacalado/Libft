/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 11:57:45 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/21 11:59:05 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*current_byte;
	unsigned char	target_byte;

	current_byte = (unsigned char *)s;
	target_byte = (unsigned char)c;
	while (n > 0)
	{
		if (*current_byte == target_byte)
			return ((void *)current_byte);
		current_byte++;
		n--;
	}
	return (NULL);
}
