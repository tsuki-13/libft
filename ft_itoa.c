/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:09:14 by mabar             #+#    #+#             */
/*   Updated: 2025/10/25 17:46:16 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static char	ft_putnbr(int n)
{
	return ((char)(n + '0'));
}

static int	calc_size(int n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count++;
		n = -n;
	}
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static void	ft_fitins(char *s, int count, int n)
{
	int	i;

	i = 0;
	if (n < 0)
	{
		s[i] = '-';
		s[count - 1] = ft_putnbr(-(n % 10));
		n = -(n / 10);
		i++;
		count--;
	}
	while (count > i)
	{
		s[count - 1] = ft_putnbr(n % 10);
		n = n / 10;
		count--;
	}
}

char	*ft_itoa(int n)
{
	int		count;
	char	*s;

	if (n == 0)
	{
		s = (char *)malloc(2);
		if (s == NULL)
			return (NULL);
		s[0] = '0';
		s[1] = '\0';
		return (s);
	}
	count = calc_size(n);
	s = (char *)malloc(count + 1);
	if (s == NULL)
		return (NULL);
	s[count] = '\0';
	ft_fitins(s, count, n);
	return (s);
}
