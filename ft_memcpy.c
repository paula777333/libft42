/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:32:27 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 08:13:52 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*p;
	const unsigned char	*c;
	size_t				i;

	p = (unsigned char *)dest;
	c = (const unsigned char *)src;
	if (!dest && !src)
	{
		return (NULL);
	}
	i = 0;
	while (i < n)
	{
		p[i] = c[i];
		i ++;
	}
	return (dest);
}
