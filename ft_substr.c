/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 07:27:58 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/19 23:21:31 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	char	*copy;
	size_t	total_len;
	size_t	i;

	i = 0;
	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if ((size_t)start > s_len)
		return (ft_strdup(""));
	if (len > s_len - (size_t)start)
		total_len = s_len - (size_t)start;
	else
		total_len = len;
	copy = (char *)malloc(total_len + 1);
	if (!copy)
		return (NULL);
	while (total_len > i)
	{
		copy[i] = s[(size_t)start + i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}
