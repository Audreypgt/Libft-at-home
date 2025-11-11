/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:10:20 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 20:19:32 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *src, const char *strtofind, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (strtofind[0] == '\0')
		return ((char *)src);
	while (src[i] && i < len)
	{
		j = 0;
		while (i + j < len && src[i + j] && src[i + j] == strtofind[j])
			j++;
		if (!strtofind[j])
			return ((char *)src + i);
		i++;
	}
	return (NULL);
}
// printf("%s", src + i);
// int	main(void)
// {
// 	char	*src = "hello world";
// 	char	*strtofind = "j";

// 	ft_strnstr(src, strtofind, 20);
// }
