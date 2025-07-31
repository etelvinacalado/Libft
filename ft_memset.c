/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <etjorge-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 18:32:37 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/21 16:52:12 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*bytes;
	size_t			i;

	i = 0;
	bytes = (unsigned char *)s;
	while (i < n)
	{
		bytes[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
