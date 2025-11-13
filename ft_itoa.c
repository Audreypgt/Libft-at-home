/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 09:37:43 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/12 15:58:48 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(int n)
{
	size_t	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n != 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char		*inttochar;
	long int	nb;
	size_t		len;

	nb = n;
	len = ft_intlen(n);
	inttochar = malloc(len + 1 * sizeof(char));
	if (!inttochar)
		return (NULL);
	inttochar[len] = '\0';
	len--;
	if (nb < 0)
	{
		inttochar[0] = '-';
		nb = -nb;
	}
	while (nb >= 10)
	{
		inttochar[len] = nb % 10 + 48;
		nb = nb / 10;
		len--;
	}
	inttochar[len] = nb + 48;
	return (inttochar);
}
