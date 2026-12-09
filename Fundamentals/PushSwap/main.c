/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:34:41 by tderive           #+#    #+#             */
/*   Updated: 2026/12/02 10:18:14 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_bench	*bench;
	int		arg;
	double	disorder;

	if (argc == 1)
		return (1);
	a = NULL;
	bench = NULL;
	arg = ft_handle_args(argc, argv, &a, &bench);
	if (arg == -1)
	{
		ft_putstr(2, "Error\n");
		ft_lstclear(&a);
		free(bench);
		return (1);
	}
	disorder = ft_disorder(&a);
	if (disorder != 0)
		ft_handle_algo(&arg, &a, &bench);
	if (bench)
		print_bench(bench, disorder, arg);
	ft_lstclear(&a);
	return (0);
}
