/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 09:55:18 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 13:40:50 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_strtrimmed_end_len(const char *s1, const char *set,
	size_t strlen)
{
	while (strlen > 0 && ft_strchr(set, s1[strlen - 1]))
	{
		strlen--;
	}
	return (strlen);
}

static size_t	ft_strtrimmed_len(const char *s1, const char *set)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	len = 0;
	j = ft_strlen(s1) - 1;
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (j > i && ft_strchr(set, s1[j]))
		j--;
	len = j - i + 1;
	return (len);
}

char	*ft_fillstrtrimmed(char *s, const char *s1, const char *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (j <= (ft_strtrimmed_len(s1, set) - 1)
		&& i <= ft_strtrimmed_end_len(s1, set, ft_strlen(s1) - 1) + 1 && s1[i])
	{
		s[j] = s1[i];
		i++;
		j++;
	}
	s[j] = '\0';
	return (s);
}

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*strtrimmed;

	if (!s1 || !set)
		return (NULL);
	strtrimmed = ft_calloc(ft_strtrimmed_len(s1, set) + 1, sizeof(char));
	if (!strtrimmed)
		return (NULL);
	strtrimmed = ft_fillstrtrimmed(strtrimmed, s1, set);
	return (strtrimmed);
}
