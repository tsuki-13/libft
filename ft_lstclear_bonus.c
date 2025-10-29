/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:03:22 by mabar             #+#    #+#             */
/*   Updated: 2025/10/29 15:33:47 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	if (!lst || !del)
		return ;
	while (*lst)
	{
		current = *lst;
		del(current->content);
		*lst = current->next;
		free(current);
	}
	*lst = NULL;
}
