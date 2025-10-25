/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:23:47 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/22 19:23:48 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*ptr;

	if (new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	ptr = *lst;
	while (ptr->next != NULL)
		ptr = ptr->next;
	ptr->next = new;
}

/*#include <stdio.h>
#include "libft.h"

int	main(void)
{
	t_list *head = NULL;
	t_list *new;

	// نجرب إضافة عنصر فـ الآخر
	new = ft_lstnew("First");
	ft_lstadd_back(&head, new);

	new = ft_lstnew("Second");
	ft_lstadd_back(&head, new);

	new = ft_lstnew("Third");
	ft_lstadd_back(&head, new);

	// نعرض اللائحة كاملة
	t_list *tmp = head;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}

	return (0);
}*/
