/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:08:42 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/17 17:08:43 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	wax_kianf_set(char c, char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*new;
	size_t	total_len;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] && wax_kianf_set(s1[start], (char *)set))
		start++;
	while (end > start && wax_kianf_set(s1[end - 1], (char *)set))
		end--;
	total_len = end - start;
	new = malloc(total_len + 1);
	if (!new)
		return (NULL);
	ft_memcpy(new, s1 + start, total_len);
	new[total_len] = '\0';
	return (new);
}
