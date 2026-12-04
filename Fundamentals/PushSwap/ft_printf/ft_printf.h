/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 15:03:26 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/09 15:03:27 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int	ft_printf(const char *str, ...);
int	ft_putchar(int fd, char c);
int	ft_putnbr_int(int n);
int	ft_putnbr_unsigned_int(unsigned int n);
int	ft_printpoint(void *pointer);
int	ft_putstr(int fd, char *str);
int	ft_hexaconvert(unsigned int n, int x);
int	ft_hexaconvert_t(size_t n);

#endif
