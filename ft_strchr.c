/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kilian <kilian@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:55:52 by kilian            #+#    #+#             */
/*   Updated: 2025/11/07 14:31:52 by kilian           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	ctofind;

	i = 0;
	ctofind = (char)c;
	while (s[i])
	{
		if (s[i] == ctofind)
			return ((char *)(s + i));
		i++;
	}
	if (s[i] == ctofind)
		return ((char *)(s + i));
	return (NULL);
}
