/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:33:18 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/24 13:33:19 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	ft_disorder(t_stack **stack)
{
	double	mistakes;
	double	total_pairs;
	t_stack	*temp;
	t_stack	*cursor;

	temp = *stack;
	mistakes = 0;
	total_pairs = 1;
	while (temp != NULL)
	{
		cursor = temp->previous;
		while (cursor != NULL)
		{
			total_pairs++;
			if (temp->content > cursor->content)
				mistakes++;
			cursor = cursor->previous;
		}
		temp = temp->previous;
	}
	return (mistakes / total_pairs);
}
