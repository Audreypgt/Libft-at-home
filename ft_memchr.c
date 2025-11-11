/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:33:52 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 19:19:32 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*spt;
	size_t			i;

	spt = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (spt[i] == (unsigned char)c)
		{
			return ((void *)s + i);
		}
		i++;
	}
	return (NULL);
}

// printf("%d", spt[i]);
// int	main(void)
// {
// 	char	tab[] = "hello";
// 	int		c = 'e';

// 	ft_memchr(tab, c, 10);
// }
