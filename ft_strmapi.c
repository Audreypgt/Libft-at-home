/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:25:13 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 13:38:24 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// char	ft_isalpha_test(unsigned int i, char c)
// {
// 	(void)i;
// 	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
// 		return (c);
// 	return ('0');
// }

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*tab_res;
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return (NULL);
	tab_res = calloc(ft_strlen(s) + 1, sizeof(char));
	if (!tab_res)
		return (NULL);
	while (i < ft_strlen(s))
	{
		tab_res[i] = f(i, s[i]);
		i++;
	}
	tab_res[i] = '\0';
	return (tab_res);
}

// int	main(void)
// {
// 	char	*s = "abcd2f";
// 	char	*tab_res;

// 	tab_res = ft_strmapi(s, ft_isalpha_test);
// 	free(tab_res);
// 	return (0);
// }
