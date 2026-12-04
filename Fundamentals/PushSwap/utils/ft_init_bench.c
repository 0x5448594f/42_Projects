/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_bench.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:05:10 by tderive           #+#    #+#             */
/*   Updated: 2026/12/01 16:07:56 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_bench	*ft_init_bench(void)
{
	t_bench	*result;	

	result = malloc(sizeof(t_bench));
	result->pa = 0;
	result->pb = 0;
	result->sa = 0;
	result->sb = 0;
	result->ss = 0;
	result->ra = 0;
	result->rb = 0;
	result->rr = 0;
	result->rra = 0;
	result->rrb = 0;
	result->rrr = 0;
	return (result);
}
