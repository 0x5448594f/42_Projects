/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 09:05:09 by tderive           #+#    #+#             */
/*   Updated: 2026/11/06 09:12:47 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_lstclear(t_stack **lst)
{
	t_stack	*tmp;

	if (!*lst)
	{
		free(*lst);
		return ;
	}
	while (*lst)
	{
		tmp = (*lst)->previous;
		free(*lst);
		*lst = tmp;
	}
	free(*lst);
}
