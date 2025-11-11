/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:53:10 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/09 21:49:41 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	src_len;
	size_t	dest_len;

	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	if (dest_len >= size)
		dest_len = size;
	if (dest_len == size)
		return (src_len + size);
	if (size - dest_len > src_len)
		ft_memcpy(dest + dest_len, src, src_len + 1);
	else
	{
		ft_memcpy(dest + dest_len, src, size - dest_len - 1);
		dest[size - 1] = '\0';
	}
	return (src_len + dest_len);
}
// size == size de dest
/* else inclus dest_len <= src_len + dest_len et dest_len < size
--> donc les cas ou on va concat une partie de src
seulement, et les cas ou on va devoir couper dest*/
/* si dest est plus petit que size et donc quon essaie decrire au dela de la fin
du buffer dest, on gere pas, cest a lutilisateur de gerer ca*/
/* dans 3e if, "src_len + 1" permet de copier le \0 a la fin, ce if veut dire si
si on a la place de concat src en entier apres dest*/
