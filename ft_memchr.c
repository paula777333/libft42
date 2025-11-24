/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 09:32:21 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 08:11:20 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;
	unsigned char	v;

	i = 0;
	p = (unsigned char *) s;
	v = (unsigned char) c;
	while (i < n)
	{
		if (p[i] == v)
		{
			return (&p[i]);
		}
		i++;
	}
	return (NULL);
}
