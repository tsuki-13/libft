/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:57 by mabar             #+#    #+#             */
/*   Updated: 2025/10/20 15:54:44 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*a;
	size_t			r;

	r = 0;
	a = (unsigned char *)s;
	while (r < n)
	{
		if (a[r] == (unsigned char)c)
			return ((void *)(a + r));
		r++;
	}
	return (NULL);
}
