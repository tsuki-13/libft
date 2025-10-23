/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:56 by mabar             #+#    #+#             */
/*   Updated: 2025/10/23 18:11:11 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			totalsize;
	unsigned char	*a;
	size_t			i;

	i = 0;
	totalsize = (nmemb * size);
	if (nmemb != 0 && totalsize / nmemb != size)
		return (NULL);
	if (nmemb == 0 || size == 0)
		totalsize = 1;
	a = (unsigned char *)malloc(totalsize);
	if (a == NULL)
		return (NULL);
	while (i < totalsize)
	{
		a[i] = 0;
		i++;
	}
	return ((void *)a);
}
