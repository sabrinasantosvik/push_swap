/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 20:02:46 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/25 18:03:25 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>

int	ft_printf(const char *format, ...);
int	modifier_checker(char c, va_list args);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	conver_to_hex(unsigned long n, char *base);
int	ft_putptr(void *num);
int	ft_putnbr(int num);
int	ft_putuint(unsigned int num);

#endif