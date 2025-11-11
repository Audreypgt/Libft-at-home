/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 10:07:49 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/06 12:35:23 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	size;

	size = ft_strlen(s);
	if (c == '\0')
		return ((char *)s + size);
	while (size)
	{
		if (s[size - 1] == (char) c)
			return ((char *) s + size - 1);
		size--;
	}
	return (NULL);
}

//printf("%s", s + size - 1);
// int	main(void)
// {
// 	int	c = 'o';
// 	char str[] = "bonjour";

// 	ft_strrchr(str, c);
// }
