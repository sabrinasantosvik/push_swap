/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lteodoro <lteodoro@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 20:54:10 by lteodoro          #+#    #+#             */
/*   Updated: 2026/11/18 15:50:47 by lteodoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	unsigned char		p;

	if (n == 0)
		return (NULL);
	str = (const unsigned char *)s;
	p = (unsigned char)c;
	while (n > 0)
	{
		if (*str == p)
			return ((void *)str);
		str++;
		n--;
	}
	return (NULL);
}
