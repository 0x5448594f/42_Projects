/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:14:57 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/30 09:54:35 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	adaptative_choice(t_stack **a, t_stack **b, t_bench **bench)
{
	double	complexity;
	size_t	size;

	complexity = ft_disorder(a);
	if (complexity == 0.0f)
		return (1);
	size = ft_stack_size(*a);
	if (size == 2)
		return (ft_two_input(a, bench), 1);
	else if (size == 3)
		return (ft_three_input(a, bench), 1);
	if (complexity < 0.2f)
		return (ft_insertion_sort(a, b, bench), 1);
	else if (complexity >= 0.2f && complexity < 0.5f)
		return (ft_bucket_sort(a, b, bench), 2);
	else
		return (ft_radix_sort(a, b, bench), 3);
}

const char	*scheme_complexity(int alg)
{
	if (alg == 1 || alg == 5)
		return ("O(n\u00B2)");
	if (alg == 2 || alg == 6)
		return ("O(n\u221An)");
	if (alg == 3 || alg == 7)
		return ("O(nlogn)");
	if (alg == 4)
		return ("O(1)");
	return (NULL);
}

const char	*strategy_used(int alg)
{
	if (alg == 1)
		return ("Simple");
	if (alg == 2)
		return ("Medium");
	if (alg == 3)
		return ("Complex");
	if (alg >= 4)
		return ("Adaptive");
	return (NULL);
}

void	print_bench(t_bench *bench, double disorder, int alg)
{
	int	complexity;
	int	total_ops;

	total_ops = bench->pa + bench-> pb + bench->sa + bench->sb + bench->ss
		+ bench->ra + bench->rb + bench->rr
		+ bench->rra + bench->rrb + bench->rrr;
	complexity = (int)(disorder * 10000.f);
	ft_printf("[bench] disorder: %d.%d%%\n",
		(complexity / 100), (complexity % 100));
	ft_printf("[bench] strategy: %s / %s\n", strategy_used(alg),
		scheme_complexity(alg));
	ft_printf("[bench] total_ops: %d \n", total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb %d\n",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
	free(bench);
}
