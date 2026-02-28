/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmandimb <rmandimb@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:41:31 by rmandimb          #+#    #+#             */
/*   Updated: 2026/02/23 12:15:32 by rmandimb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *myarg, ...);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_print_pointer(void *ptr);
int	ft_print_string(char *string);
int	ft_strlen(char *string);
int	ft_putnbr_base(long nbr, char *base);
int	ft_putnbr_base_unsigned(unsigned long nbr, char *base);
int	ft_conversion(char c, va_list arg);

#endif