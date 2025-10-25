/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:23:38 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/23 21:49:24 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	copy_word(char *dest, char *src, int len, int start)
{
	int	i;

	i = 0;
	while (len > i)
	{
		dest[i] = src[i + start];
		i++;
	}
	dest[i] = '\0';
}

int	word_len(char *str, char c, int start)
{
	int	len;

	len = 0;
	while (str[start + len] && str[start + len] != c)
		len++;
	return (len);
}

int	how_word(char *str, char c)
{
	int	i;
	int	flag;
	int	words;

	flag = 0;
	words = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			flag = 0;
		else if (flag == 0)
		{
			words++;
			flag = 1;
		}
		i++;
	}
	return (words);
}

static char	**ft_free(char **str, int m)
{
	int	i;

	if (!str)
		return (NULL);
	i = 0;
	while (m > i)
	{
		free(str[i]);
		i++;
	}
	free(str);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		m;
	int		i;

	m = 0;
	i = 0;
	str = malloc((how_word((char *)s, c) + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			str[m] = malloc(word_len((char *)s, c, i) + 1);
			if (!str[m])
				return (ft_free(str, m));
			copy_word(str[m++], (char *)s, word_len((char *)s, c, i), i);
			i = i + word_len((char *)s, c, i);
		}
		else
			i++;
	}
	str[m] = NULL;
	return (str);
}
