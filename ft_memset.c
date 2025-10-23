/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:57 by mabar             #+#    #+#             */
/*   Updated: 2025/10/23 09:46:46 by mabar            ###   ########.fr       */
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
/*

int	main(void)
{
	int				a;
	unsigned char	*p;

	a = 0;
	p = (unsigned char *)&a;
	ft_memset(p + 0, 248, 1); // set first byte
	ft_memset(p + 1, 2, 1); // set second byte
	ft_memset(p + 2, 0, 1); // set third byte
	ft_memset(p + 3, 0, 1); // set fourth byte
	printf("a = %d\n", a);
	printf("bytes: %02x %02x %02x %02x\n", p[0], p[1], p[2], p[3]);
}

*/