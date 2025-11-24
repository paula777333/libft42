/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 14:24:11 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 08:12:45 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*s2;
	unsigned int	i;

	i = 0;
	if (!s || !f)
	{
		return (NULL);
	}
	s2 = malloc(ft_strlen(s) + 1);
	if (!s2)
	{
		return (NULL);
	}
	while (s2[i] != '\0')
	{
		s2[i] = f(i, s2[i]);
		i ++;
	}
	s2[i] = '\0';
	return (s2);
}
