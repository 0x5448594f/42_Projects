/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:20:57 by tderive           #+#    #+#             */
/*   Updated: 2026/12/01 10:21:18 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_init_rank(t_stack **stack)
{
	int		index;
	t_stack	*current;
	t_stack	*comp;

	current = *stack;
	index = 1;
	while (current != NULL)
	{
		comp = *stack;
		current = NULL;
		while (comp != NULL)
		{
			if (comp->rank == 0
				&& (current == NULL || current->content > comp->content))
				current = comp;
			comp = comp->previous;
		}
		if (current)
			current->rank = index++;
	}
}
