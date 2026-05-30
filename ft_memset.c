/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nirirako <nirirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 12:30:33 by nirirako          #+#    #+#             */
/*   Updated: 2025/06/18 12:30:34 by nirirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	index;

	if (s == NULL)
		return (s);
	index = 0;
	while (index < n)
	{
		*((char *) s + index) = (char) c;
		index++;
	}
	return ((void *) s);
}
