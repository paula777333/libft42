/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 12:27:12 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 12:06:42 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nb, size_t n)
{
	size_t	i;
	size_t	ts;
	char	*arr;

	if (nb == 0 || n == 0)
		return (malloc(0));
	ts = nb * n;
	if (ts / n != nb)
		return (NULL);
	arr = malloc(ts);
	if (!arr)
		return (NULL);
	i = 0;
	while (i < nb)
	{
		arr[i] = 0;
		i ++;
	}
	return ((void *)arr);
}
