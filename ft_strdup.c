/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 11:46:18 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 13:44:17 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	unsigned char	*dup;
	unsigned char	*sptr;
	unsigned char	*res;

	dup = (unsigned char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!dup)
		return (0);
	sptr = (unsigned char *) s;
	res = dup;
	while (*sptr)
		*(dup++) = *(sptr++);
	*dup = '\0';
	return ((char *)res);
}

// printf("%s", (char *)res);
// int	main(void)
// {
// 	char	*src = "Hello";
// 	char	*dup = ft_strdup(src);
// 	free(dup);
// }
