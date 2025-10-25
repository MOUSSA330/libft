/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 18:33:57 by msbayihi          #+#    #+#             */
/*   Updated: 2025/10/22 18:33:58 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

/*
int	main(void)
{
		t_list    *first;
		t_list    *second;
		t_list    *three;
		first = ft_lstnew("a");
		second = ft_lstnew("b");
		three = ft_lstnew("c");

		first->next = second;
		second->next = three;

		printf("%d", ft_lstsize(first));

}*/
