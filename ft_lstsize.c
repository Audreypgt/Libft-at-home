/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 11:29:24 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 11:56:04 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*nodeptr;

	count = 0;
	nodeptr = lst;
	while (nodeptr)
	{
		nodeptr = nodeptr -> next;
		count++;
	}
	return (count);
}
// create nodeptr not to modify lst and the existing list
