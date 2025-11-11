/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 10:01:20 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/06 16:19:01 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_memset(void *s, int c, size_t size)
{
	unsigned char	*spt;

	spt = (unsigned char *) s;
	while (size != 0)
	{
		*(spt++) = c;
		size--;
	}
	return (s);
}

/*int	main(void)
{
	char tab[] = {1, 2, 3};

	ft_memset(tab, 0, sizeof(char)*3);
	int i = 0;
	while (i < 3)
	{
		printf("%d", tab[i]);
		i++;
	}
}*/
