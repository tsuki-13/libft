/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:58 by mabar             #+#    #+#             */
/*   Updated: 2025/10/23 18:07:53 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static int	ft_charset(char s, const char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == s)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	char	*news;
	int		k;

	i = 0;
	j = ft_strlen(s1) - 1;
	k = 0;
	while (ft_charset(s1[i], set))
		i++;
	while (ft_charset(s1[j], set))
		j--;
	news = (char *)malloc(sizeof(char) * (j - i + 2));
	if (news == NULL)
		return (NULL);
	while (i <= j)
	{
		news[k] = s1[i];
		k++;
		i++;
	}
	news[k] = '\0';
	return (news);
}
