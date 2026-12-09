/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_a.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:19:06 by tderive           #+#    #+#             */
/*   Updated: 2026/12/02 09:54:12 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_isdigit(char *c)
{
	int	i;

	i = 0;
	while (c[i] != '\0')
	{
		if ((c[i] < 48 || c[i] > 57) && c[i] != '-')
			return (0);
		i++;
	}
	return (1);
}

static int	ft_is_equal(ssize_t val, ssize_t comp, char *char_comp)
{
	if (!ft_isdigit(char_comp)
		&& !(ft_strncmp(char_comp, "--", 2) == 0))
		return (0);
	if (val == comp || val > 2147483647 || val < -2147483648)
		return (0);
	return (1);
}

static int	ft_verify_int(char **argv, int i, int argc)
{
	ssize_t	val;
	ssize_t	comp;
	int		tmp_argc;

	val = ft_atoi(argv[i]);
	if (val > 2147483647 || val < -2147483648)
		return (0);
	tmp_argc = i + 1;
	while (tmp_argc < argc)
	{
		comp = ft_atoi(argv[tmp_argc]);
		if (!ft_is_equal(val, comp, argv[tmp_argc]))
			return (0);
		tmp_argc++;
	}
	return (1);
}

static int	is_args_valid(int argc, char **argv)
{
	int		i;
	int		dig_start;

	i = 1;
	dig_start = 0;
	while (i < argc)
	{
		if (dig_start == 0)
		{
			if (!ft_isdigit(argv[i])
				&& ft_strncmp(argv[i], "--", 2) != 0)
				return (0);
			else if (ft_isdigit(argv[i]))
			{
				dig_start = 1;
				i--;
			}
			i++;
			continue ;
		}
		if (ft_verify_int(argv, i, argc) == 0)
			return (0);
		i++;
	}
	return (1);
}

t_stack	*ft_init_a(int *argc, char **argv)
{
	t_stack	*result;
	int		value;

	if (is_args_valid(*argc, argv) == 0)
		return (NULL);
	result = NULL;
	value = ft_atoi(argv[*argc - 1]);
	while (*argc - 1 > 0)
	{
		if (value == 0 && !ft_isdigit(argv[*argc - 1]))
		{
			return (result);
		}
		ft_stack(&result, ft_lstnew(value));
		*argc -= 1;
		value = ft_atoi(argv[*argc - 1]);
	}
	return (result);
}
