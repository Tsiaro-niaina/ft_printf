/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmandimb <rmandimb@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:16:43 by rmandimb          #+#    #+#             */
/*   Updated: 2026/02/23 12:15:14 by rmandimb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_pointer(void *ptr)
{
	int				counter;
	unsigned long	addr;

	if (!ptr)
		return (ft_putstr("(nil)"));
	counter = 0;
	addr = (unsigned long)ptr;
	counter += ft_putstr("0x");
	counter += ft_putnbr_base_unsigned(addr, "0123456789abcdef");
	return (counter);
}
