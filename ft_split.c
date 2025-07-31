/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etjorge- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 21:38:26 by etjorge-          #+#    #+#             */
/*   Updated: 2025/07/26 22:03:19 by etjorge-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_qtd_words(const char *s, char marker)
{
	int	counter;
	int	is_word;

	counter = 0;
	is_word = 0;
	while (*s != '\0')
	{
		if (*s != marker && is_word == 0)
		{
			is_word = 1;
			counter++;
		}
		if (*s == marker)
			is_word = 0;
		s++;
	}
	return (counter);
}

static char	*ft_malloc_word(const char *s, char c)
{
	int		len;
	char	*word;
	int		i;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[len] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**target;
	int		i;

	target = malloc((ft_qtd_words(s, c) + 1) * sizeof(char *));
	if (!target)
		return (NULL);
	i = 0;
	while (*s)
	{
		if (*s != c)
		{
			target[i] = ft_malloc_word(s, c);
			if (!target[i])
				return (NULL);
			i++;
			while (*s && *s != c)
				s++;
		}
		else
			s++;
	}
	target[i] = 0;
	return (target);
}
