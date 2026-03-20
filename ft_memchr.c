/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kilian <kilian@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:55:43 by kilian            #+#    #+#             */
/*   Updated: 2025/11/07 11:24:08 by kilian           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	unsigned char	ctofind;
	size_t			i;

	str = (unsigned char *) s;
	ctofind = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		if (str[i] == ctofind)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}
