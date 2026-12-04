/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unpile.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 08:49:04 by tderive           #+#    #+#             */
/*   Updated: 2026/11/25 08:49:15 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_unpile(t_stack **lst)
{
	t_stack	*new_lst;
	t_stack	*tmp;

	new_lst = ft_pop(lst);
	if (!new_lst)
		return (NULL);
	while (true)
	{
		tmp = ft_pop(lst);
		if (tmp)
			ft_stack(&new_lst, tmp);
		else
			break ;
	}
	return (new_lst);
}
