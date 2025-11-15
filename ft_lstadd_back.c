/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apeuget <audrey.peuget@learner.42.tech>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:01:06 by apeuget           #+#    #+#             */
/*   Updated: 2025/11/15 14:53:53 by apeuget          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (*lst)
		ft_lstlast(*lst)->next = new;
	else
		*lst = new;
}
/*if last is NULL, it means there were no list to begin with, so we make
**lst point to new as new would then be the beginning of the list*/
/*We removed the "nodeptr" variable as this works also and has less lines,
no need to assign the value of ft_lstlast to the nodeptr var, we use the
value directly as ft_lstlast points to the last node*/
