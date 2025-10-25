/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:05:20 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/23 21:54:10 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*head;
	t_list	*ptr;

	if (!lst || !del)
		return ;
	head = *lst;
	while (head != NULL)
	{
		ptr = head->next;
		(*del)(head->content);
		free(head);
		head = ptr;
	}
	*lst = NULL;
}
