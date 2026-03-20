/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kilian <kilian@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:56:10 by kilian            #+#    #+#             */
/*   Updated: 2025/11/07 11:37:25 by kilian           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ctofind;
	char			*res;

	i = 0;
	ctofind = (unsigned char)c;
	res = NULL;
	while (s[i])
	{
		if ((unsigned char)s[i] == ctofind)
			res = ((char *)(s + i));
		i++;
	}
	if ((unsigned char)s[i] == ctofind)
		res = ((char *)(s + i));
	return (res);
}
