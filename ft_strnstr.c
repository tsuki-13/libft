/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabar <mabar@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:24:58 by mabar             #+#    #+#             */
/*   Updated: 2025/10/18 10:49:27 by mabar            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	if (*little == '\0')
		return ((char *)big);
	while (i < len && big[i] != '\0')
	{
		k = 0;
		j = i;
		while (j < len && big[j] == little[k])
		{
			if (little[k + 1] == '\0')
			{
				return ((char *)&big[i]);
			}
			j++;
			k++;
		}
		i++;
	}
	return (NULL);
}
