/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_args.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 08:49:30 by tderive           #+#    #+#             */
/*   Updated: 2026/12/02 09:42:37 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_algo_from_arg(int argc, char **argv, t_bench **bench)
{
	int	val;

	val = -1;
	while (argc - 1 > 0)
	{
		if (ft_strcmp(argv[argc - 1], "--simple") == 0)
			val = 1;
		else if (ft_strcmp(argv[argc - 1], "--medium") == 0)
			val = 2;
		else if (ft_strcmp(argv[argc - 1], "--complex") == 0)
			val = 3;
		else if (ft_strcmp(argv[argc - 1], "--adaptive") == 0)
			val = 4;
		else if (ft_strcmp(argv[argc - 1], "--bench") == 0)
			*bench = ft_init_bench();
		else
			return (-1);
		argc--;
	}
	if (*bench != NULL && val == -1)
	{
		val = 4;
	}
	return (val);
}

int	ft_handle_args(int argc, char **argv, t_stack **a, t_bench **bench)
{
	if (argc == 1)
		return (-1);
	*a = ft_init_a(&argc, argv);
	if (!*a)
		return (-1);
	ft_init_rank(a);
	if (argc - 1 == 0)
		return (4);
	return (get_algo_from_arg(argc, argv, bench));
}
