/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:29:09 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/05 15:57:44 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char	*destpt;
	unsigned char	*srcpt;

	destpt = (unsigned char *) dest;
	srcpt = (unsigned char *) src;
	if (dest > src)
	{
		while (size-- != 0)
			destpt[size] = srcpt[size];
	}
	else
	{
		while (size-- != 0)
			*(destpt++) = *(srcpt++);
	}
	return (dest);
}
