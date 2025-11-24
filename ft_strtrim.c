/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmakhoul <pmakhoul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 12:13:51 by pmakhoul          #+#    #+#             */
/*   Updated: 2025/11/24 15:41:04 by pmakhoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*emptystr(void)
{
	char	*str;

	str = malloc(1);
	if (!str)
		return (NULL);
	str[0] = '\0';
	return (str);
}

static void	ft_update(size_t *i, size_t *j, int value)
{
	*i = *i + value;
	*j = 0;
}

static void	ft_init(size_t *i, size_t *j, int value)
{
	*i = value;
	*j = 0;
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;

	if (!s1 || !set)
		return (NULL);
	ft_init(&i, &j, 0);
	while (s1[i] != '\0' && set[j] != '\0')
	{
		if (set[j] == s1[i])
			ft_update(&i, &j, 1);
		else
			j ++;
	}
	ft_init(&k, &j, ft_strlen(s1) - 1);
	while (k > 0 && set[j] != '\0')
	{
		if (set[j] == s1[k])
			ft_update(&k, &j, -1);
		else
			j ++;
	}
	if (k < i)
		return (emptystr());
	return (ft_substr(s1, (unsigned int)i, k - i + 1));
}
