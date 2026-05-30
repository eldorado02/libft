/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 20:24:58 by arafaram          #+#    #+#             */
/*   Updated: 2026/05/15 20:26:19 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	cast(char nbre)
{
	return (nbre - '0');
}

static int	is_white_space(char car)
{
	if ((car >= 8 && car <= 13) || car == 32)
		return (1);
	return (0);
}

static long	iter_atoi(char *str, int sign)
{
	long	nbre;
	int		index;

	nbre = 0;
	index = 0;
	while (*(str + index) >= '0' && *(str + index) <= '9')
	{
		nbre = nbre * 10 + cast(str[index]);
		index++;
	}
	return (nbre * sign);
}

long	ft_atol(const char *nptr)
{
	int		sign;
	char	*str;

	str = (char *)nptr;
	sign = 1;
	if (str == NULL)
		return (0);
	while (is_white_space(*str))
		str++;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	else if (*str == '+')
	{
		str++;
	}
	return (iter_atoi(str, sign));
}