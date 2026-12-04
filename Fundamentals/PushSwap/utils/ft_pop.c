/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:16:18 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/30 09:15:25 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_pop(t_stack **lst)
{
	t_stack	*popped;

	if (!*lst)
		return (NULL);
	popped = *lst;
	ft_stack_decrement(lst);
	*lst = popped->previous;
	popped->previous = NULL;
	return (popped);
}
