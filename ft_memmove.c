/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 15:06:12 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 09:00:00 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	unsigned char		*tmp;
	size_t				i;

	d = (unsigned char *) dest;
	s = (const unsigned char *) src;
	if (!dest && !src)
	{
		return (NULL);
	}
	tmp = malloc(n + 1);
	i = 0;
	while (i < n)
	{
		tmp[i] = s[i];
		i ++;
	}
	i = 0;
	while (i < n)
	{
		d[i] = tmp[i];
		i ++;
	}
	return (dest);
}
