/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 23:03:53 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/23 21:17:30 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*copy;
	size_t	total_len;

	if (size > (size_t)-1 / nmemb)
		return (NULL);
	total_len = nmemb * size;
	copy = malloc(total_len);
	if (!copy)
		return (NULL);
	ft_bzero(copy, total_len);
	return ((void *)(copy));
}
