/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:15:47 by lteodoro          #+#    #+#             */
/*   Updated: 2026/12/02 17:26:31 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	modifier_checker(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(args, int));
	if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	if (c == 'p')
		count += ft_putptr(va_arg(args, void *));
	if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(args, int));
	if (c == 'u')
		count += ft_putuint(va_arg(args, unsigned int));
	if (c == 'x')
		count += conver_to_hex((va_arg(args, unsigned int)),
				"0123456789abcdef");
	if (c == 'X')
		count += conver_to_hex((va_arg(args, unsigned int)),
				"0123456789ABCDEF");
	if (c == '%')
		count += ft_putchar(c);
	return (count);
}

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}
