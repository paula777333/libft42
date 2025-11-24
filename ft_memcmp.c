/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 09:50:14 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 08:11:29 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*p;
	unsigned char	*p1;

	i = 0;
	p = (unsigned char *) s1;
	p1 = (unsigned char *) s2;
	while (i < n)
	{
		if (p[i] != p1[i])
		{
			return (p[i] - p1[i]);
		}
		i ++;
	}
	return (0);
}
