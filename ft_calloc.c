/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:56 by mabar             #+#    #+#             */
/*   Updated: 2025/10/29 15:24:06 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*a;
	size_t			i;

	i = 0;
	if (nmemb != 0 && (nmemb * size) / nmemb != size)
		return (NULL);
	if (nmemb == 0 || size == 0)
		return (malloc(0));
	a = (unsigned char *)malloc((nmemb * size));
	if (a == NULL)
		return (NULL);
	while (i < (nmemb * size))
	{
		a[i] = 0;
		i++;
	}
	return ((void *)a);
}
