/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:21:12 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/18 15:49:07 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*conversion(char *str, long num, int len)
{
	while (num > 0)
	{
		str[len - 1] = (num % 10) + '0';
		num = num / 10;
		len--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	long	num;
	char	*str;
	int		len;

	if (n == 0)
		return (ft_strdup("0"));
	num = n;
	len = (n < 0);
	if (n < 0)
		num = -num;
	while (num != 0 && ++len)
		num /= 10;
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (n < 0)
	{
		str[0] = '-';
		num = -(long)n;
	}
	else
		num = n;
	return (conversion(str, num, len));
}
