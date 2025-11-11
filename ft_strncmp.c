/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 12:38:56 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 20:34:14 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*s1ptr;
	unsigned char	*s2ptr;

	i = 0;
	s1ptr = (unsigned char *) s1;
	s2ptr = (unsigned char *) s2;
	if (n == 0)
		return (0);
	while (i < n)
	{
		if (s1ptr[i] != s2ptr[i])
			return (s1ptr[i] - s2ptr[i]);
		i++;
	}
	return (s1ptr[i - 1] - s2ptr[i - 1]);
}

/*int	main(void)
{
	char s1[] = "";
	char s2[] = "1";
	size_t n = 1;

	ft_strncmp(s1, s2, n);
}*/
