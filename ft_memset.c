/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:57 by mabar             #+#    #+#             */
/*   Updated: 2025/10/28 10:59:47 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*a;
	size_t			r;

	a = (unsigned char *)s;
	r = 0;
	while (r < n)
	{
		a[r] = (unsigned char)c;
		r++;
	}
	return (s);
}
