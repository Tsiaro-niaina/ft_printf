/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_conversion.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmandimb <rmandimb@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:29:29 by rmandimb          #+#    #+#             */
/*   Updated: 2026/02/27 15:28:25 by rmandimb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_conversion(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	else if (c == 's')
		return (ft_print_string(va_arg(args, char *)));
	else if (c == 'p')
		return (ft_print_pointer(va_arg(args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_base((long)va_arg(args, int), "0123456789"));
	else if (c == 'u')
		return (ft_putnbr_base_unsigned((unsigned long)
				va_arg(args, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putnbr_base_unsigned((unsigned long)
				va_arg(args, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return (ft_putnbr_base_unsigned((unsigned long)
				va_arg(args, unsigned int), "0123456789ABCDEF"));
	else if (c == '%')
		return (ft_putchar('%'));
	else if (c == 0)
		return (-1);
	return (ft_putchar('%') + ft_putchar(c));
}
