/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:54:51 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 20:17:34 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	if (c == '\0')
		return ((char *)s + ft_strlen(s));
	while (*s)
	{
		if (*s == (char) c)
			return ((char *) s);
		(char *)(s++);
	}
	return (NULL);
}

//printf("%s", s + ft_strlen(s));
// int	main(void)
// {
// 	int	c = '4';
// 	char str[] = "bonjour";

// 	ft_strchr(str, "\n, \t, \a, \b, \v, \f, \r");
// }
