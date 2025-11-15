/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 16:18:16 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 17:38:47 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_malloc(char **str_array, int count)
{
	while (count-- >= 0)
		free(str_array[count]);
	free(str_array);
	return (NULL);
}

static char	**strarray_fill(const char *s, char c, char **str_array)
{
	int		i;
	int		len;
	int		count;
	char	*str;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			len = 0;
			while (s[i + len] != c && s[i + len] != '\0')
				len++;
			str = malloc((len + 1) * sizeof(char));
			if (!str)
				return (free_malloc(str_array, count));
			ft_strlcpy(str, s + i, len + 1);
			str_array[count] = str;
			count++;
			i += len - 1;
		}
		i++;
	}
	return (str_array);
}

// len = nb of letters in each words
// count = count of words, so index of where we are in the array of string,
// count 0 == first string of the array so str_array[0][0]
// i = i + len - 1; --> skip the word we just filled

static int	countword(const char *s, char c)
{
	int	word_nb;
	int	i;

	word_nb = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			word_nb++;
		i++;
	}
	return (word_nb);
}

char	**ft_split(char const *s, char c)
{
	char	**str_array;
	int		word_nb;

	if (!s)
		return (NULL);
	word_nb = countword(s, c);
	str_array = (char **)malloc((word_nb + 1) * sizeof(char *));
	if (!str_array)
		return (NULL);
	str_array[word_nb] = NULL;
	return (strarray_fill(s, c, str_array));
}
