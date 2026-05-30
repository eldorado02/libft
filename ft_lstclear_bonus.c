/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nirirako <nirirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 12:31:08 by nirirako          #+#    #+#             */
/*   Updated: 2025/06/18 12:31:09 by nirirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;
	t_list	*next;

	temp = *lst;
	next = temp -> next;
	while (next != NULL)
	{
		ft_lstdelone(temp, del);
		temp = next;
		next = temp -> next;
	}
	ft_lstdelone(temp, del);
	*lst = NULL;
}
