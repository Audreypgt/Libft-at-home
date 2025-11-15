/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 11:18:11 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 21:44:00 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst && new)
	{
		new -> next = *lst;
		*lst = new;
	}
}

// the pointer next of the new node (next is the pointer of the current node
// to the next node) is now pointing to the pointer of the
// beginning of the linked list (so if this pointer is called node1, new points
// to node1, not lst), so the first node
// then we make this pointer pointing to the initial beginning point to
// the new node which is the new beginning of the linked list

// --> if lst is null == means if the pointer pointed to by lst is null, but
// **lst itself cant be null since it just points to a pointer
//
// lst --> o
//      ^
//      |
// new's next (so basically pointing to beginning of node o)
//
// then, since x isn't the beginning anymore :
// lst --x o
// |
// v
// new
//
// o = initial 1st node
