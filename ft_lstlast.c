/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 11:48:36 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 18:13:37 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst -> next)
		lst = lst -> next;
	return (lst);
}
/* --> while nodeptr points to a "next" value
contrary to lstsize, if we loop until nodeptr is NULL, we will return NULL
and not the last node, so we have to stop one step before nodeptr is NULL
in the case where lst is NULL, it means that there is no list*/
