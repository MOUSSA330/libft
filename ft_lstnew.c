/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 15:08:54 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/22 15:08:55 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

/*#include <stdio.h>
#include "libft.h"

int	main(void)
{
	t_list *elem;

	char *str = "Hello 42!";
	elem = ft_lstnew(str);

	if (elem)
	{
		printf("content: %s\n", (char *)elem->content);
		printf("next: %p\n", (void *)elem->next);
	}
	else
		printf("Allocation failed!\n");

	return (0);
}*/
