/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:49:53 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/25 18:03:47 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	conver_to_hex(unsigned long n, char *base)
{
	int		count;

	count = 0;
	if (n >= 16)
	{
		count += conver_to_hex((n / 16), base);
	}
	count += ft_putchar(base[n % 16]);
	return (count);
}

int	ft_putptr(void *num)
{
	unsigned long	n;
	int				count;

	if (!num)
	{
		return (ft_putstr("(nil)"));
	}
	n = (unsigned long)num;
	count = 0;
	count += ft_putstr("0x");
	count += conver_to_hex(n, "0123456789abcdef");
	return (count);
}

int	ft_putnbr(int num)
{
	long	n;
	int		count;

	count = 0;
	if (num < 0)
	{
		n = -(long)num;
		count += ft_putchar('-');
	}
	else
		n = num;
	if (n >= 10)
	{
		count += ft_putnbr(n / 10);
	}
	count += ft_putchar((n % 10) + '0');
	return (count);
}

int	ft_putuint(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_putuint(n / 10);
	count += ft_putchar((n % 10) + '0');
	return (count);
}
