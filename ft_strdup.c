/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nirirako <nirirako@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 12:30:14 by nirirako          #+#    #+#             */
/*   Updated: 2025/06/18 12:30:15 by nirirako         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*cp_src;
	int		index;
	int		len_str;

	if (s == NULL)
		return (NULL);
	len_str = ft_strlen((char *)s);
	index = 0;
	cp_src = malloc(len_str + 1);
	if (cp_src == NULL)
		return (NULL);
	while (s[index])
	{
		cp_src[index] = s[index];
		index++;
	}
	cp_src[index] = '\0';
	return (cp_src);
}
