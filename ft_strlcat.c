/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 16:51:36 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 13:51:39 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	lens;
	size_t	lend;
	size_t	result;
	size_t	i;

	lens = ft_strlen(src);
	lend = ft_strlen(dest);
	result = 0;
	if (size > lend)
		result = lens + lend;
	else
	{
		result = lens + size;
		return (result);
	}
	i = 0;
	while (src[i] && lend < size - 1)
	{
		dest[lend] = src[i];
		lend ++;
		i ++;
	}
	dest[lend] = '\0';
	return (result);
}
