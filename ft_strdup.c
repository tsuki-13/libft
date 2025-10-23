/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:58 by mabar             #+#    #+#             */
/*   Updated: 2025/10/17 14:24:58 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	j;
	char	*a;

	i = 0;
	j = 0;
	while (s[i])
		i++;
	a = malloc((i + 1) * sizeof(char));
	if (a == NULL)
		return (NULL);
	while (j < i)
	{
		a[j] = s[j];
		j++;
	}
	a[j] = '\0';
	return (a);
}
