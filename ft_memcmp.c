/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 17:59:02 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 20:00:15 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*s1ptr;
	unsigned char	*s2ptr;
	size_t			i;

	s1ptr = (unsigned char *)s1;
	s2ptr = (unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n)
	{
		if (s1ptr[i] == s2ptr[i])
			i++;
		else
			return (s1ptr[i] - s2ptr[i]);
	}
	return (s1ptr[i - 1] - s2ptr[i - 1]);
}

// printf("%d", s1ptr[i] - s2ptr[i]);
// int	main(void)
// {
// 	char s[] = {-128, 0, 127, 0};
// 	char s2[] = {0, 0, 127, 0};
// 	ft_memcmp(s, s2, 0);
// }
