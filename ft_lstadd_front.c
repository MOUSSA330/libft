/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:45:51 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/22 18:13:35 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
int	main(void)
{
	t_list	*head;
	t_list	*new;
	t_list	*n;
	int		i;
	char	*str[] = {"A", "B", "C"};
	t_list	*ptr;

	new = ft_lstnew("D");
	i = 0;
	head = 0;
	while(i < 3)
	{
		n = ft_lstnew(str[i]);
		n->next = head;
		head = n;
		i++;
	}
	ft_lstadd_front(&head, new);
	ptr = head;
	while(ptr != NULL)
	{
		printf("%s\n",(char *) ptr->content);
		ptr = ptr->next;
	}
	return (0);
}
*/

/*int main()
{
		t_list  *head;
	t_list	*new;
		t_list  *n;
	int		i;
		char    *str[] = {"A", "B", "C"};
	t_list	*ptr;
		t_list  *ptr;

		new = ft_lstnew("D");
		i = 0;
		head = 0;
		while(i < 3)
		{
		n = ft_lstnew(str[i]);
		if(head == NULL)
			head = n;
		else
		{
			ptr = head;
			while(ptr->next != NULL)
				ptr = ptr->next;
			ptr->next = n;
		}
		i++;
		}
		ft_lstadd_front(&head, new);
		ptr = head;
		while(ptr != NULL)
		{
				printf("%s\n",(char *) ptr->content);
				ptr = ptr->next;
		}
		return (0);
}
*/
