/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 15:05:30 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/04 16:57:24 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	ft_bzero(void *s, size_t size)
{
	unsigned char	*pt;

	pt = (unsigned char *) s;
	while (size > 0)
	{
		size--;
		*(pt++) = 0;
	}
}

/*int	main(void)
{
	char	tab[] = "12345";

	ft_bzero(tab, sizeof(char)*5);
	int i = 0;

	while (i < 5)
	{
		printf("%d", tab[i]);
		i++;
	}
}*/
