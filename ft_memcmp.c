/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 23:08:19 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/22 15:55:33 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*str1;
	const unsigned char	*str2;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (n > i && str1[i] == str2[i])
		i++;
	if (n == i)
		return (0);
	return (str1[i] - str2[i]);
}

/*int main() {
	//char    *str = "moussa";
	char s1[] = "moussaa";
	char s2[] = "moussa";
	printf("%d\n", ft_memcmp(s1, s2, 7));
	printf("%d\n", memcmp(s1, s2, 7));

	printf("%d\n", ft_memcmp("moussaa", "moussa", 7));
	printf("%d\n", memcmp("moussaa", "motssa", 5));

}*/
