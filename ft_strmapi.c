/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:58 by mabar             #+#    #+#             */
/*   Updated: 2025/10/25 09:28:08 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*a;
	size_t	i;
	size_t	j;

	if (!s || !f)
		return (NULL);
	i = ft_strlen(s);
	j = 0;
	a = (char *)malloc(i + 1);
	if (a == NULL)
		return (NULL);
	while (j < i)
	{
		a[j] = f((unsigned int)j, s[j]);
		j++;
	}
	a[j] = '\0';
	return (a);
}
