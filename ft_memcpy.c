/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 17:00:27 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 19:22:52 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t size)
{
	unsigned char	*destpt;
	unsigned char	*srcpt;

	destpt = (unsigned char *) dest;
	srcpt = (unsigned char *) src;
	while (size--)
		*(destpt++) = *(srcpt++);
	return (dest);
}
/*int	main(void)
{
	char	dest[20];
	char	src[] = "123456";
	ft_memcpy(dest, src, sizeof(char)*3);
}*/
