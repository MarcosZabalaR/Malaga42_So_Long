/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mzabala- <mzabala-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 19:54:44 by mzabala-          #+#    #+#             */
/*   Updated: 2024/09/05 19:54:46 by mzabala-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*move_node;
	t_list	*res_node;

	if (!lst)
		return (NULL);
	move_node = malloc(sizeof(t_list));
	if (move_node == NULL)
		return (NULL);
	res_node = move_node;
	while (lst->next != NULL)
	{
		move_node->content = f(lst->content);
		move_node->next = malloc(sizeof(t_list));
		if (move_node->next == NULL)
		{
			ft_lstclear(&res_node, del);
			return (NULL);
		}
		move_node = move_node->next;
		lst = lst->next;
	}
	move_node->content = f(lst->content);
	move_node->next = NULL;
	return (res_node);
}
