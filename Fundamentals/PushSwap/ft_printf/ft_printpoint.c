/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printpoint.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:49:49 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/11 14:50:01 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printpoint(void *pointer)
{
	size_t	pointer_int;

	if (pointer == 0)
	{
		write(2, "(nil)", 5);
		return (5);
	}
	pointer_int = (size_t)pointer;
	write(2, "0x", 2);
	return (2 + ft_hexaconvert_t(pointer_int));
}
