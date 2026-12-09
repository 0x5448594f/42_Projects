/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:23:03 by tderive           #+#    #+#             */
/*   Updated: 2026/12/02 09:41:05 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_handle_algo(int *algo_value, t_stack **a, t_bench **bench)
{
	t_stack	*b;

	b = NULL;
	(void)a;
	(void)bench;
	if (*algo_value == 1)
		ft_insertion_sort(a, &b, bench);
	else if (*algo_value == 2)
		ft_bucket_sort(a, &b, bench);
	else if (*algo_value == 3)
		ft_radix_sort(a, &b, bench);
	else if (*algo_value == 4)
		*algo_value += adaptative_choice(a, &b, bench);
	ft_lstclear(&b);
}
