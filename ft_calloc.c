/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 14:53:04 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/22 15:04:08 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			index;
	unsigned char	*memory;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (size != 0 && nmemb > (size_t)(-1) / size)
		return (NULL);
	memory = malloc(nmemb * size);
	if (!memory)
		return (NULL);
	index = 0;
	while (index < nmemb * size)
	{
		memory[index] = 0;
		index++;
	}
	return ((void *)memory);
}
