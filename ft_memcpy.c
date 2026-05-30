/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nirirako <nirirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 12:30:39 by nirirako          #+#    #+#             */
/*   Updated: 2025/06/18 12:30:40 by nirirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t		index;
	char		*ptr;

	ptr = (char *)src;
	index = 0;
	if (n == 0 || src == NULL)
		return (dest);
	if (dest == NULL)
		return (NULL);
	while (index < n)
	{
		*((char *)dest + index) = *(ptr + index);
		index++;
	}
	return ((void *)dest);
}
