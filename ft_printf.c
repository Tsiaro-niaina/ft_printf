/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmandimb <rmandimb@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:41:35 by rmandimb          #+#    #+#             */
/*   Updated: 2026/02/27 15:27:54 by rmandimb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *myarg, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!myarg)
		return (-1);
	va_start (args, myarg);
	i = 0;
	count = 0;
	while (myarg[i])
	{
		if (myarg[i] == '%')
		{
			i++;
			count += ft_conversion(myarg[i], args);
		}
		else
			count += ft_putchar(myarg[i]);
		i++;
	}
	va_end(args);
	return (count);
}
